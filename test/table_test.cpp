#include <gtest/gtest.h>
#include "table.hpp"

TEST(TableTest, CreateTable)
{
    Table table = Table{{"id", "name"}, {DataType::Integer, DataType::String}};
    std::map<std::string, DataType> columns = table.getColumnsInfo();
    EXPECT_EQ(DataType::Integer, columns["id"]);
    EXPECT_EQ(DataType::String, columns["name"]);
}
