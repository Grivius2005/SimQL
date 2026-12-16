#include <gtest/gtest.h>
#include "table.hpp"

TEST(TableTest, CreateTable)
{
    Table table = Table{{"id", "name"}, {DataType::Integer, DataType::String}};
    std::vector<std::pair<std::string, DataType>> columns = table.getColumnsInfo();
    EXPECT_EQ(DataType::Integer, columns[0].second);
    EXPECT_EQ(DataType::String, columns[1].second);
}

TEST(TableTest, AddRows)
{
    Table table = Table{{"id", "name"}, {DataType::Integer, DataType::String}};
    table.addRow({"id", "name"}, {"2", "Grzegorz"});
    std::vector<Row> rows = table.getRows();
    std::vector<Field> fields = rows[0].getFields();
    EXPECT_EQ(fields[0].getData<int>(), 2);
    EXPECT_EQ(fields[1].getData<std::string>(), "Grzegorz");
}

TEST(TableTest, AddRowNotFull)
{
    Table table = Table{{"id", "name"}, {DataType::Integer, DataType::String}};
    table.addRow({"id"}, {"2"});
    std::vector<Row> rows = table.getRows();
    std::vector<Field> fields = rows[0].getFields();
    EXPECT_EQ(fields[0].getData<int>(), 2);
    EXPECT_EQ(fields[1].getData<std::string>(), "");

    table = Table{{"id", "name"}, {DataType::Integer, DataType::String}};
    table.addRow({"name"}, {"Grzegorz"});
    rows = table.getRows();
    fields = rows[0].getFields();
    EXPECT_EQ(fields[0].getData<int>(), 0);
    EXPECT_EQ(fields[1].getData<std::string>(), "Grzegorz");

}