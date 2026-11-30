#include <iostream> 
#include <gtest/gtest.h>
#include "/Users/owner/Desktop/DoomVideoGame/cpp_files/inc/Doom.h"



TEST(DoomTest, TestAddition)
{
    Vector2d u(1.0,1.0), v(2.0, 3.0);

    Vector2d result u + v; 
    EXPECT_EQ(result.x, 3.0); 
    EXPECT_EQ(result.y, 4.0); 
} 