#include "row.hpp"
#include "table.hpp"

#include <algorithm>
#include <stdexcept>
#include <ranges>



std::vector<Row> Table::getRows(const std::vector<std::string>& wheres)
{
    if(wheres.empty())
    {
        return rows_;
    }
    throw std::logic_error("WHERE caluse not yet implemented");
}

void Table::addRow(const std::vector<std::string>& headers, const std::vector<std::string>& values)
{
    if(headers.empty() || values.empty())
    {
        throw std::invalid_argument("No values provided");
    }
    if(headers.size() != values.size())
    {
        throw std::invalid_argument("Headers and values do not have the same size");
    }
    Row row{types_};
    for(int i = 0; i < headers.size(); i++)
    {
         auto it = std::ranges::find(headers_, headers[i]);
         if(it == headers_.end())
         {
             throw std::invalid_argument("Header not found");
         }
         int index = static_cast<int>(std::distance(headers_.begin(), it));
        row.updateData(index, values[i]);
    }
    rows_.push_back(row);

}

void Table::updateRows(const std::vector<std::string>& headers, const std::vector<std::string>& values, const std::vector<std::string>& wheres)
{
    for(int i = 0; i < headers.size(); i++)
    {
        auto it = std::ranges::find(headers_, headers[i]);
        if(it == headers_.end())
        {
            throw std::invalid_argument("Header not found");
        }
        int index = static_cast<int>(std::distance(headers_.begin(), it));
        for(auto& row : rows_)
        {
            row.updateData(index, values[i]);
        }

    }
}

void Table::deleteRows(const std::vector<std::string>& wheres)
{
    if(wheres.empty())
    {
        rows_.clear();
    }
    throw std::logic_error("WHERE caluse not yet implemented");
}

std::vector<std::pair<std::string, DataType>> Table::getColumnsInfo()
{
    std::vector<std::pair<std::string, DataType>> columns;
    for(int i = 0; i < headers_.size(); i++)
    {
        columns.emplace_back(headers_[i], types_[i]);
    }
    return columns;
}

void Table::addColumn(const std::string& header, DataType type)
{
    headers_.push_back(header);
    types_.push_back(type);
    for(Row& row : rows_)
    {
        row.addColumn(type);
    }
}

void Table::deleteColumn(const std::string& header)
{
    const auto it = std::ranges::find(headers_, header);
    if(it == headers_.end())
    {
        throw std::invalid_argument("Header not found");
    }
    const int index = static_cast<int>(it - headers_.begin());
    headers_.erase(it);
    types_.erase(types_.begin() + index);
    for(Row& row : rows_)
    {
        row.deleteColumn(index);
    }
}
