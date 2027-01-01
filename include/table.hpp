//
// Created by Grivius on 9.12.2026.
//

#ifndef SIMQL_TABLE_HPP
#define SIMQL_TABLE_HPP
#include <map>
#include <vector>
#include <string>

#include "row.hpp"
#include "enums.hpp"


class Table
{
    public:
        Table() = default;
        explicit Table(const std::vector<std::string>& headers, const std::vector<DataType>& types) : headers_(headers), types_(types) {};
        std::vector<Row> getRows(const std::vector<std::string>& wheres = {});
        void addRow(const std::vector<std::string>& headers, const std::vector<std::string>& values);
        void updateRows(const std::vector<std::string>& headers, const std::vector<std::string>& values, const std::vector<std::string>& wheres = {});
        void deleteRows(const std::vector<std::string>& wheres = {});
        std::vector<std::pair<std::string, DataType>> getColumnsInfo();
        void addColumn(const std::string& header, DataType type);
        void deleteColumn(const std::string& header);

    private:
        std::vector<std::string> headers_;
        std::vector<DataType> types_;
        std::vector<Row> rows_;
};

#endif //SIMQL_TABLE_HPP
