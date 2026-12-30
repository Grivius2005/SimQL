#include "row.hpp"

#include <format>
#include <string>
#include <vector>
#include <stdexcept>


Row::Row(const std::vector<DataType>& types, const std::vector<Field>& fields) : types_(types), fields_(fields)
{
    if(fields_.empty())
    {
        for(const auto& type : types_)
        {
            switch(type)
            {
                case DataType::Integer:
                    fields_.emplace_back(0);
                    break;
                case DataType::String:
                    fields_.emplace_back(std::string(""));
                    break;
                case DataType::Boolean:
                    fields_.emplace_back(false);
                    break;
                case DataType::Double:
                    fields_.emplace_back(0.0);
                    break;
                default:
                    throw std::invalid_argument("Invalid type");
            }
        }
    }
    else
    {
        if(types_.size() != fields_.size())
        {
            throw std::invalid_argument("Types size does not match fields size");
        }
    }
}


void Row::updateData(const int index, const std::string& field_data)
{
    switch(types_[index])
    {
        case DataType::Integer:
            try
            {
                fields_[index].setData(std::stoi(field_data));
            }
            catch(...)
            {
                throw std::invalid_argument(std::format("Value \"{0}\" cant be parsed to int", field_data));
            }
            break;
        case DataType::String:
            fields_[index].setData(field_data);
            break;
        case DataType::Boolean:
            fields_[index].setData(field_data == "true" || field_data == "1");
            break;
        case DataType::Double:
            try
            {
                fields_[index].setData(std::stod(field_data));
            }
            catch(...)
            {
                throw std::invalid_argument(std::format("Value \"{0}\" cant be parsed to double", field_data));
            }
            break;
        default:
            throw std::invalid_argument("Invalid type");
    }
}

void Row::addColumn(const DataType& type)
{
    types_.push_back(type);
    switch(type)
    {
        case DataType::Integer:
            fields_.emplace_back(0);
            break;
        case DataType::String:
            fields_.emplace_back(std::string(""));
            break;
        case DataType::Boolean:
            fields_.emplace_back(false);
            break;
        case DataType::Double:
            fields_.emplace_back(0.0);
            break;
        default:
            throw std::invalid_argument("Invalid type");
    }
}

void Row::deleteColumn(const int index)
{
    types_.erase(types_.begin() + index);
    fields_.erase(fields_.begin() + index);
}

