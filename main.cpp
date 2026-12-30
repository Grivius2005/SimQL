#include <iostream>

#include "database.hpp"
#include "functions.hpp"
#include "enums.hpp"
#include "table.hpp"





int main()
{

    Database base;

    while(true)
    {
        std::string command;
        std::getline(std::cin, command);

        if(str_to_lower(command) == "exit")
        {
            break;
        }
        std::string result;
        try
        {
            std::cout << base.sqlCommand(command) << std::endl;
        }
        catch(std::exception& e)
        {
            std::cout << e.what() << std::endl << std::endl;
        }

    }



    return 0;
}