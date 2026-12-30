

#ifndef SIMQL_FUNCTIONS_HPP
#define SIMQL_FUNCTIONS_HPP

#include <algorithm>
#include <string>


std::string toLower(std::string str)
{
    std::ranges::transform(str, str.begin(), tolower);
    return str;
}


#endif //SIMQL_FUNCTIONS_HPP