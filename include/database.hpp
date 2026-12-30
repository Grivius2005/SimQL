//
// Created by grivius on 30.12.2026.
//

#ifndef SIMQL_DATABASE_HPP
#define SIMQL_DATABASE_HPP

#include "table.hpp"
#include <vector>
#include <map>

class Database {
    public:
        void sqlCommand(const std::string& command);

    private:
        std::map<std::string, Table> tables_;
        void handleCreate(const std::vector<std::string>& tokens);
};

#endif //SIMQL_DATABASE_HPP