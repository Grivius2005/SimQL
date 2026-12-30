#include "functions.hpp"
#include "enums.hpp"
#include <algorithm>
#include <format>
#include <string>
#include <stdexcept>


std::string str_to_lower(std::string str)
{
    std::ranges::transform(str, str.begin(), tolower);
    return str;
}

std::string str_strip(std::string str) {
    std::erase_if(str, [](unsigned char ch) {
        return std::ispunct(ch) != 0;
    });
    return str;
}

std::string type_to_str(const DataType& type)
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

DataType str_to_type(const std::string &type)
{
    if(type == "int") return DataType::Integer;
    else if(type == "string") return DataType::String;
    else if(type == "bool") return DataType::Boolean;
    else if(type == "double") return DataType::Double;
    else
    {
        throw std::invalid_argument(std::format("No type found. ({0})", type));
    }
}

