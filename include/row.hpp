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
        Row(const std::vector<DataType>& types_, const std::vector<Field>& fields_) : types_(types_), fields_(fields_) {};
        const std::vector<Field>& getRow() const { return fields_;}
        void updateData(int index, const std::string& field_data);
        void addColumn(const DataType& type);
        void deleteColumn(int index);

    private:
        std::vector<DataType> types_;
        std::vector<Field> fields_;
};



#endif //SIMQL_ROW_HPP