//
// Created by grivius on 30.12.2026.
//

#ifndef SIMQL_DATABASE_HPP
#define SIMQL_DATABASE_HPP

#include <table.hpp>
#include <vector>

class Database {
    public:
        void sqlCommand(const std::string& command);
        void handleCreate(const std::vector<std::string>& tokens);

    private:
        std::vector<Table> tables_;
};

#endif //SIMQL_DATABASE_HPP