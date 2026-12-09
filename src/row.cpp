#include "row.hpp"

#include <string>
#include <vector>
#include <stdexcept>

void Row::updateData(const int index, const std::string& field_data)
{
    if(types_[index] == DataType::Integer)
    {
        fields_[index].setData(std::stoi(field_data));
    }
    else if(types_[index] == DataType::String)
    {
        fields_[index].setData(field_data);
    }
    else if(types_[index] == DataType::Boolean)
    {
        fields_[index].setData(field_data == "true");
    }
    else if(types_[index] == DataType::Double)
    {
        fields_[index].setData(std::stod(field_data));
    }
    else
    {
        throw std::invalid_argument("Invalid type");
    }
}

void Row::addColumn(const DataType& type)
{
    types_.push_back(type);
    if(type == DataType::Integer)
    {
        fields_.emplace_back(0);
    }
    else if(type == DataType::String)
    {
        fields_.emplace_back("");
    }
    else if(type == DataType::Boolean)
    {
        fields_.emplace_back(false);
    }
    else if(type == DataType::Double)
    {
        fields_.emplace_back(0.0);
    }
    else
    {
        throw std::invalid_argument("Invalid type");
    }
}

void Row::deleteColumn(const int index)
{
    types_.erase(types_.begin() + index);
    fields_.erase(fields_.begin() + index);
}

