#include <gtest/gtest.h>

#include "MyVector.hpp"

TEST(MyVectorTest, DefaultConstructor) {
    MyVector<int> vec;
    EXPECT_EQ(vec.size(), 0);
}

TEST(MyVectorTest, SizeConstructor) {
    MyVector<int> vec(5);
    EXPECT_EQ(vec.size(), 5);
}

TEST(MyVectorTest, InitializerListConstructor) {
    MyVector<int> vec{1, 2, 3};
    EXPECT_EQ(vec.size(), 3);
}

TEST(MyVectorTest, PushBack) {
    MyVector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    
    EXPECT_EQ(vec.size(), 2);
    EXPECT_EQ(vec[0], 10);
    EXPECT_EQ(vec[1], 20);
}

TEST(MyVectorTest, Pop) {
    MyVector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.pop();
    
    EXPECT_EQ(vec.size(), 1);
    EXPECT_EQ(vec[0], 10);
}

TEST(MyVectorTest, AccessOperator) {
    MyVector<int> vec{1, 2, 3};
    EXPECT_EQ(vec[0], 1);
    EXPECT_EQ(vec[1], 2);
    EXPECT_EQ(vec[2], 3);
}

TEST(MyVectorTest, ConstAccessOperator) {
    const MyVector<int> vec{1, 2, 3};
    EXPECT_EQ(vec[0], 1);
    EXPECT_EQ(vec[1], 2);
    EXPECT_EQ(vec[2], 3);
}

TEST(MyVectorTest, OutOfRangeAccess) {
    MyVector<int> vec{1, 2, 3};
    EXPECT_THROW(vec[5], std::out_of_range);
}

TEST(MyVectorTest, Resize) {
    MyVector<int> vec{1, 2, 3};
    vec.resize(5);
    EXPECT_EQ(vec.size(), 5);
    
    vec.resize(2);
    EXPECT_EQ(vec.size(), 2);
}

TEST(MyVectorTest, Erase) {
    MyVector<int> vec{1, 2, 3, 4};
    vec.erase(1);
    
    EXPECT_EQ(vec.size(), 3);
    EXPECT_EQ(vec[0], 1);
    EXPECT_EQ(vec[1], 3);
    EXPECT_EQ(vec[2], 4);
}

TEST(MyVectorTest, CopyConstructor) {
    MyVector<int> vec1{1, 2, 3};
    MyVector<int> vec2(vec1);
    
    EXPECT_EQ(vec2.size(), 3);
    EXPECT_EQ(vec2[0], 1);
    EXPECT_EQ(vec2[1], 2);
    EXPECT_EQ(vec2[2], 3);
}

TEST(MyVectorTest, AssignmentOperator) {
    MyVector<int> vec1{1, 2, 3};
    MyVector<int> vec2;
    vec2 = vec1;
    
    EXPECT_EQ(vec2.size(), 3);
    EXPECT_EQ(vec2[0], 1);
    EXPECT_EQ(vec2[1], 2);
    EXPECT_EQ(vec2[2], 3);
}

TEST(MyVectorTest, MoveConstructor) {
    MyVector<int> vec1{1, 2, 3};
    MyVector<int> vec2(std::move(vec1));
    
    EXPECT_EQ(vec2.size(), 3);
    EXPECT_EQ(vec2[0], 1);
    EXPECT_EQ(vec2[1], 2);
    EXPECT_EQ(vec2[2], 3);
}
