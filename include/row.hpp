#ifndef SIMQL_ROW_HPP
#define SIMQL_ROW_HPP

#include <string>
#include <vector>

#include "enums.hpp"
#include "field.hpp"


class Row
{
    public:
        Row() = default;
        Row(const std::vector<DataType>& _types, const std::vector<Field>& _fields) : _types(_types), _fields(_fields) {};
        const std::vector<Field>& getRow() const { return _fields;}
        void updateData(int index, const std::string& field_data);
        void addColumn(const DataType& type);
        void deleteColumn(int index);

    private:
        std::vector<DataType> _types;
        std::vector<Field> _fields;
};



#endif //SIMQL_ROW_HPP