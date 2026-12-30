#include "functions.hpp"
#include <algorithm>
#include <string>
#include <enums.hpp>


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

std::string parse_type(const DataType& type)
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
