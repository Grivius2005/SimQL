#ifndef SIMQL_ROW_HPP
#define SIMQL_ROW_HPP

#include <stdexcept>
#include <string>
#include <vector>

#include "enums.hpp"
#include "field.hpp"


class Row
{
    public:
        Row() = default;
        Row(const std::vector<DataType>& _types, const std::vector<Field>& _fields) : _types(_types), _fields(_fields) {};

        const std::vector<Field>& getRow() const
        {
            return _fields;
        }

        void updateData(const int index, const std::string& field_data)
        {
            if(_types[index] == DataType::Integer)
            {
                _fields[index].setData(std::stoi(field_data));
            }
            else if(_types[index] == DataType::String)
            {
                _fields[index].setData(field_data);
            }
            else if(_types[index] == DataType::Boolean)
            {
                _fields[index].setData(field_data == "true");
            }
            else if(_types[index] == DataType::Double)
            {
                _fields[index].setData(std::stod(field_data));
            }
            else
            {
                throw std::invalid_argument("Invalid type");
            }
        }

        void addColumn(DataType type)
        {
            _types.push_back(type);
            if(type == DataType::Integer)
            {
                _fields.emplace_back(0);
            }
            else if(type == DataType::String)
            {
                _fields.emplace_back("");
            }
            else if(type == DataType::Boolean)
            {
                _fields.emplace_back(false);
            }
            else if(type == DataType::Double)
            {
                _fields.emplace_back(0.0);
            }
            else
            {
                throw std::invalid_argument("Invalid type");
            }
        }

        void deleteColumn(const int index)
        {
            _types.erase(_types.begin() + index);
            _fields.erase(_fields.begin() + index);
        }


    private:
        std::vector<DataType> _types;
        std::vector<Field> _fields;
};



#endif //SIMQL_ROW_HPP