//
// Created by Grivius on 9.12.2026.
//

#ifndef SIMQL_TABLE_HPP
#define SIMQL_TABLE_HPP
#include <vector>
#include <string>

#include "row.hpp"
#include "enums.hpp"


class Table
{
    public:
        explicit Table(const std::vector<std::string>& headers) : headers_(headers) {};
        std::vector<Row> getRows(const std::vector<std::string>& tokens);
        void addRows(const std::vector<std::string>& tokens);
        void updateRows(const std::vector<std::string>& tokens);
        void deleteRows(const std::vector<std::string>& tokens);
        void addColumn(std::string header, DataType type);
        void deleteColumn(std::string header);

    private:
        std::vector<std::string> headers_;
        std::vector<Row> rows_;
};

#endif //SIMQL_TABLE_HPP
