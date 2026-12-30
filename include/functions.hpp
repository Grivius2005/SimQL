#ifndef SIMQL_FUNCTIONS_HPP
#define SIMQL_FUNCTIONS_HPP

#include "enums.hpp"
#include <string>

std::string str_to_lower(std::string str);
std::string str_strip(std::string str);
std::string type_to_str(const DataType& type);
DataType str_to_type(const std::string& type);


#endif //SIMQL_FUNCTIONS_HPP