#include <iostream>

#include "enums.hpp"
#include "table.hpp"

std::string parse_type(DataType type)
{
    switch(type)
    {
        case DataType::Integer:
            return "int";
        case DataType::String:
            return "string";
        case DataType::Boolean:
            return "bool";
        case DataType::Double:
            return "double";
        default:
            return "unknown";
    }
}




int main()
{
    std::cout << "Przykladowa tabela" << std::endl;

    Table table{{"id", "name", "isAdult", "Amount"}, {DataType::Integer, DataType::String, DataType::Boolean, DataType::Double}};
    table.addRow({"id", "name", "isAdult", "Amount"}, {"1", "Grzegorz", "true", "21.37"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"2", "Anna", "true", "145.50"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"3", "Kacper", "false", "12.00"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"4", "Magdalena", "true", "320.99"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"5", "Piotr", "true", "0.00"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"6", "Zofia", "false", "49.90"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"7", "Michal", "true", "1250.00"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"8", "Katarzyna", "true", "84.20"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"9", "Tomasz", "false", "19.99"});
    table.addRow({"id", "name", "isAdult", "Amount"}, {"10", "Agnieszka", "true", "510.75"});

    std::vector<std::pair<std::string, DataType>> col_info = table.getColumnsInfo();
    std::vector<DataType> types;
    std::cout<< "| ";
    for(const auto& pair : col_info)
    {
        types.push_back(pair.second);
        std::cout << pair.first << "(" << parse_type(pair.second) << ")" << " | ";
    }
    std::cout << std::endl;

    std::vector<Row> rows = table.getRows();


    for(const auto& row : rows)
    {
        std::cout<< "| ";
        std::vector<Field> fields = row.getFields();
        for(int i = 0; i < fields.size(); i++)
        {
            switch(types[i])
            {
                case DataType::Integer:
                    std::cout << fields[i].getData<int>();
                    break;
                case DataType::String:
                    std::cout << fields[i].getData<std::string>();
                    break;
                case DataType::Boolean:
                    std::cout << fields[i].getData<bool>();
                    break;
                case DataType::Double:
                    std::cout << fields[i].getData<double>();
                    break;
                default:
                    throw std::logic_error("Unknown type");
            }
            std::cout<< " | ";
        }
        std::cout << std::endl;

    }



    return 0;
}