#include "database.hpp"
#include "functions.hpp"

#include <sstream>

void Database::sqlCommand(const std::string &command)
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

    if(str_to_lower(tokens[0]) == "create")
    {
        handleCreate(tokens);
    }
    else
    {
        throw std::invalid_argument("Invalid command");
    }

}
