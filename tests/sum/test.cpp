#include "CppUTest/TestHarness.h"

extern "C" {
    #include "sum.h"
}

// Create a test group
TEST_GROUP(sum_test_group)
{
    void setup()
    {
        // Initialize before each test
    }
    
    void teardown()
    {
        // Deinitialize after each test
    }
};

// Test the sum function
TEST(sum_test_group, simple_test)
{
    float total[] = {-1.0, 0.0, 1.0, 2.0, 3.0};
    float add = sum(total, 5);
    CHECK_EQUAL(add, 5.0);
}

// Test null array
TEST(sum_test_group, null_test)
{
    float array[1];
    float add = sum(array, 0);
    CHECK_EQUAL(add, 0.0);
}
