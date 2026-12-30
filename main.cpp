#include <iostream>

#include "database.hpp"
#include "functions.hpp"
#include "enums.hpp"
#include "table.hpp"





int main()
{

    Database base;

    std::cout << base.sqlCommand("CREATE TABLE test ( ID int, flag bool )") << std::endl << std::endl;
    std::cout << base.sqlCommand("INSERT INTO test VALUES ( 1, true )") << std::endl << std::endl;
    std::cout << base.sqlCommand("SELECT * FROM test") << std::endl << std::endl;;


    return 0;
}