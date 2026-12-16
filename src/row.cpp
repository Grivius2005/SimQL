#include "row.hpp"

#include <string>
#include <vector>
#include <stdexcept>


Row::Row(const std::vector<DataType>& types, const std::vector<Field>& fields) : types_(types), fields_(fields)
{
    if(fields_.empty())
    {
        for(int i = 0; i < types_.size(); i++)
        {
            if(types_[i] == DataType::Integer)
            {
                fields_[i].setData(0);
            }
            else if(types_[i] == DataType::String)
            {
                fields_[i].setData("field_data");
            }
            else if(types_[i] == DataType::Boolean)
            {
                fields_[i].setData(false);
            }
            else if(types_[i] == DataType::Double)
            {
                fields_[i].setData(0.0);
            }
            else
            {
                throw std::invalid_argument("Invalid type");
            }
        }
    }
}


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

