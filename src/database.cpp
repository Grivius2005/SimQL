#include "database.hpp"
#include "table.hpp"
#include "functions.hpp"

#include <sstream>
#include <iostream>
#include <ranges>
#include <algorithm>
#include <format>

std::string Database::sqlCommand(const std::string& command)
{
    std::istringstream iss(command);
    std::vector<std::string> tokens;
    std::string token;

    while(iss >> token)
    {
        tokens.push_back(token);
    }

    if(tokens.empty())
    {
        throw std::invalid_argument("No command found");
    }

    if(str_to_lower(tokens[0]) == "create" && str_to_lower(tokens[1]) == "table")
    {
        return handleCreate(tokens);

    }
    if(str_to_lower(tokens[0]) == "select")
    {
        return handleSelect(tokens);
    }

    throw std::invalid_argument("Invalid command (command type not found)");

}

std::string Database::handleCreate(const std::vector<std::string>& tokens)
{
    const std::string& table_name = tokens[2];

    auto it_first = std::ranges::find(tokens, "(");
    auto it_last = std::find(tokens.crbegin(), tokens.crend(), ")");
    if(it_first == tokens.cbegin() || it_last == tokens.crend())
    {
        throw std::invalid_argument("No brackets detected in command");
    }

    std::vector<std::string> headers;
    std::vector<DataType> types;

    auto end_it = std::prev(it_last.base());
    for (auto it = std::next(it_first); it != end_it; ) {

        std::string header = str_strip(*it);
        ++it;

        if(it == end_it)
        {
            throw std::invalid_argument("Columns arguments were invalid");
        }

        DataType type = str_to_type(str_strip(*it));
        ++it;
        headers.push_back(header);
        types.push_back(type);
    }
    tables_[table_name] = Table(headers, types);

    return std::format("Table named {0} was created", table_name);
}

std::string Database::handleSelect(const std::vector<std::string> &tokens)
{
    auto it_from = std::ranges::find_if(tokens,
    [](const std::string& s)
    {
        return str_to_lower(s) == "from";
    });
    if(it_from == tokens.cend() || ++it_from == tokens.cend())
    {
        throw std::invalid_argument("Invalid command (no FROM)");
    }

    std::string table_name = *it_from;

    if(tokens[1] == "*")
    {
        return Database::prepareResult(tables_[table_name].getColumnsInfo(), tables_[table_name].getRows());
    }
    else
    {
        throw std::logic_error("Not yet implemented");
    }


}

std::string Database::prepareResult(const std::vector<std::pair<std::string, DataType>>& columntInfo, const std::vector<Row> &results)
{
    std::stringstream ss;
    std::vector<DataType> types;
    std::cout<< "| ";
    for(const auto& pair : columntInfo)
    {
        types.push_back(pair.second);
        std::cout << pair.first << "(" << type_to_str(pair.second) << ")" << " | ";
    }
    std::cout << std::endl;


    for(const auto& row : results)
    {
        std::cout<< "| ";
        const std::vector<Field>& fields = row.getFields();
        for(int i = 0; i < fields.size(); i++)
        {
            switch(types[i])
            {
                case DataType::Integer:
                    ss << fields[i].getData<int>();
                    break;
                case DataType::String:
                    ss << fields[i].getData<std::string>();
                    break;
                case DataType::Boolean:
                    ss << fields[i].getData<bool>();
                    break;
                case DataType::Double:
                    ss << fields[i].getData<double>();
                    break;
                default:
                    throw std::logic_error("Unknown type");
            }
            ss << " | ";
        }
        ss << std::endl;
    }
    return ss.str();
}



