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
        std::string sqlCommand(const std::string& command);

    private:
        std::map<std::string, Table> tables_;
        std::string handleCreate(const std::vector<std::string>& tokens);
        std::string handleSelect(const std::vector<std::string>& tokens);
        std::string handleInsert(const std::vector<std::string>& tokens);
        std::string handleUpdate(const std::vector<std::string>& tokens);
        static std::string prepareResult(const std::vector<std::pair<std::string, DataType>>& columntInfo, const std::vector<Row>& results);
};

#endif //SIMQL_DATABASE_HPP