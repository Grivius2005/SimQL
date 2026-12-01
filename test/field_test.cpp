#include <gtest/gtest.h>
#include "field.hpp"

TEST(FieldTest, FieldInt)
{
    Field field{};
    field.setData<int>(1);
    EXPECT_EQ(1, field.getData<int>());
}

TEST(FieldTest, FieldFloatDefault)
{
    Field field{};
    field.setData<int>(1);
    EXPECT_EQ(1, field.getData<int>());
}


TEST(FieldTest, FieldDiffrentTypesInGet)
{
    Field field{};
    field.setData<int>(1);
    EXPECT_THROW(field.getData<std::string>(), std::bad_variant_access);
}

TEST(FieldTest, FieldVector)
{
    std::vector<Field> fields;
    fields.emplace_back(1);
    fields.emplace_back("test");
    fields.emplace_back(1.5);
    fields.emplace_back(true);
    for(int i = 0; i < fields.size(); ++i)
    {
        if(fields[i].holdsType<int>())
        {
            ASSERT_EQ(fields[i].getData<int>(), 1);
        }
        else if(fields[i].holdsType<std::string>())
        {
            ASSERT_EQ(fields[i].getData<std::string>(), "test");
        }
        else if(fields[i].holdsType<double>())
        {
            ASSERT_EQ(fields[i].getData<double>(), 1.5);
        }
        else if(fields[i].holdsType<bool>())
        {
            ASSERT_EQ(fields[i].getData<bool>(), true);
        }
        else
        {
            FAIL();
        }
    }

}
