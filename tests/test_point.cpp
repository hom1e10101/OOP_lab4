#include <gtest/gtest.h>
#include <sstream>

// Assuming you have these headers
#include "Point.hpp"

TEST(PointTest, DefaultConstructor) {
    Point<int> p;
    EXPECT_EQ(p.x, 0);
    EXPECT_EQ(p.y, 0);
}

TEST(PointTest, ParameterizedConstructor) {
    Point<double> p(1.5, 2.5);
    EXPECT_DOUBLE_EQ(p.x, 1.5);
    EXPECT_DOUBLE_EQ(p.y, 2.5);
}

TEST(PointTest, CopyConstructor) {
    Point<int> p1(10, 20);
    Point<int> p2(p1);
    EXPECT_EQ(p2.x, 10);
    EXPECT_EQ(p2.y, 20);
}

TEST(PointTest, EqualityOperator) {
    Point<int> p1(5, 10);
    Point<int> p2(5, 10);
    Point<int> p3(5, 15);
    
    EXPECT_TRUE(p1 == p2);
    EXPECT_FALSE(p1 == p3);
}

TEST(PointTest, InequalityOperator) {
    Point<int> p1(5, 10);
    Point<int> p2(5, 15);
    
    EXPECT_TRUE(p1 != p2);
    EXPECT_FALSE(p1 != p1);
}

TEST(PointTest, InputOperator) {
    Point<int> p;
    std::istringstream iss("25 30");
    iss >> p;
    
    EXPECT_EQ(p.x, 25);
    EXPECT_EQ(p.y, 30);
}

TEST(PointTest, OutputOperator) {
    Point<double> p(1.5, 2.5);
    std::ostringstream oss;
    oss << p;
    
    EXPECT_EQ(oss.str(), "(1.5, 2.5)");
}

TEST(PointTest, AssignmentOperator) {
    Point<int> p1(10, 20);
    Point<int> p2;
    p2 = p1;
    
    EXPECT_EQ(p2.x, 10);
    EXPECT_EQ(p2.y, 20);
}