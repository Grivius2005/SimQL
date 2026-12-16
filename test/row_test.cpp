#include <gtest/gtest.h>
#include "row.hpp"

TEST(RowTest, CreatRow)
{
    Row row{{DataType::Integer, DataType::String}, {Field{1}, Field{"Test"}}};
    for(const auto& field : row.getFields())
    {
        if(field.holdsType<int>())
        {
            ASSERT_EQ(field.getData<int>(), 1);
        }
        else if(field.holdsType<std::string>())
        {
            ASSERT_EQ(field.getData<std::string>(), "Test");
        }
    }
}

TEST(RowTest, UpdateData)
{
    Row row{{DataType::Integer, DataType::String, DataType::Boolean, DataType::Double}, {Field{1}, Field{"Test"}, Field{true}, Field{0.0}}};
    row.updateData(0, "2");
    ASSERT_EQ(row.getFields()[0].getData<int>(), 2);
    row.updateData(1, "Test2");
    ASSERT_EQ(row.getFields()[1].getData<std::string>(), "Test2");
    row.updateData(2, "false");
    ASSERT_EQ(row.getFields()[2].getData<bool>(), false);
    row.updateData(3, "1.1");
    ASSERT_EQ(row.getFields()[3].getData<double>(), 1.1);

}

TEST(RowTest, DeleteColumn)
{
    Row row{{DataType::Integer, DataType::String, DataType::Boolean, DataType::Double}, {Field{1}, Field{"Test"}, Field{true}, Field{0.2}}};
    row.deleteColumn(2);
    ASSERT_EQ(row.getFields()[2].getData<double>(), 0.2);

}

TEST(RowTest, AddColumn)
{
    Row row{{DataType::Integer}, {Field{1}}};
    row.addColumn(DataType::Boolean);
    row.updateData(1, "true");
    ASSERT_EQ(row.getFields()[1].getData<bool>(), true);

}