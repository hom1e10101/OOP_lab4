#include <gtest/gtest.h>
#include <sstream>

#include "Figure.hpp"
#include "Pentagon.hpp"
#include "Rhomb.hpp"
#include "Trapez.hpp"

TEST(PentagonTest, DefaultConstructor) {
    Pentagon<double> pent;
    EXPECT_EQ(pent.getPointsCnt(), 5);
}

TEST(PentagonTest, PointsConstructor) {
    Point<double> p1(0, 0), p2(1, 0), p3(1.5, 1), p4(0.5, 2), p5(-0.5, 1);
    Pentagon<double> pent(p1, p2, p3, p4, p5);
    EXPECT_EQ(pent.getPointsCnt(), 5);
}

TEST(PentagonTest, InitializerListConstructor) {
    Pentagon<double> pent{{0, 0}, {1, 0}, {1.5, 1}, {0.5, 2}, {-0.5, 1}};
    EXPECT_EQ(pent.getPointsCnt(), 5);
}

TEST(PentagonTest, PentagonArea) {
    Pentagon<double> pent{
        {0, 1}, 
        {0.951, 0.309}, 
        {0.588, -0.809}, 
        {-0.588, -0.809}, 
        {-0.951, 0.309}
    };
    double area = pent.getArea();
    EXPECT_GT(area, 0);
    EXPECT_LT(area, 3.0);
}

TEST(RhombTest, DefaultConstructor) {
    Rhomb<double> rhomb;
    EXPECT_EQ(rhomb.getPointsCnt(), 4);
}

TEST(RhombTest, PointsConstructor) {
    Point<double> p1(0, 0), p2(1, 1), p3(2, 0), p4(1, -1);
    Rhomb<double> rhomb(p1, p2, p3, p4);
    EXPECT_EQ(rhomb.getPointsCnt(), 4);
}

TEST(RhombTest, InitializerListConstructor) {
    Rhomb<double> rhomb{{0, 0}, {1, 1}, {2, 0}, {1, -1}};
    EXPECT_EQ(rhomb.getPointsCnt(), 4);
}

TEST(RhombTest, RhombArea) {
    Rhomb<double> rhomb{{0, 0}, {1, 1}, {2, 0}, {1, -1}};
    double area = rhomb.getArea();
    EXPECT_DOUBLE_EQ(area, 2.0);
}

TEST(RhombTest, RhombCenter) {
    Rhomb<double> rhomb{{0, 0}, {1, 1}, {2, 0}, {1, -1}};
    Point<double> center = rhomb.getCenter();
    EXPECT_DOUBLE_EQ(center.x, 1.0);
    EXPECT_DOUBLE_EQ(center.y, 0.0);
}

TEST(TrapezTest, DefaultConstructor) {
    Trapez<double> trapez;
    EXPECT_EQ(trapez.getPointsCnt(), 4);
}

TEST(TrapezTest, PointsConstructor) {
    Point<double> p1(0, 0), p2(2, 0), p3(1.5, 1), p4(0.5, 1);
    Trapez<double> trapez(p1, p2, p3, p4);
    EXPECT_EQ(trapez.getPointsCnt(), 4);
}

TEST(TrapezTest, InitializerListConstructor) {
    Trapez<double> trapez{{0, 0}, {2, 0}, {1.5, 1}, {0.5, 1}};
    EXPECT_EQ(trapez.getPointsCnt(), 4);
}

TEST(TrapezTest, TrapezArea) {
    Trapez<double> trapez{{0, 0}, {2, 0}, {1.5, 1}, {0.5, 1}};
    double area = trapez.getArea();
    EXPECT_DOUBLE_EQ(area, 1.5);
}

TEST(TrapezTest, TrapezCenter) {
    Trapez<double> trapez{{0, 0}, {2, 0}, {1.5, 1}, {0.5, 1}};
    Point<double> center = trapez.getCenter();
    EXPECT_DOUBLE_EQ(center.x, 1.0);
    EXPECT_DOUBLE_EQ(center.y, 0.5);
}

TEST(FigureComparisonTest, EqualityOperator) {
    Pentagon<double> pent1{{0, 0}, {1, 0}, {1.5, 1}, {0.5, 2}, {-0.5, 1}};
    Pentagon<double> pent2{{0, 0}, {1, 0}, {1.5, 1}, {0.5, 2}, {-0.5, 1}};
    
    EXPECT_TRUE(pent1 == pent2);
}

TEST(FigureComparisonTest, InequalityOperator) {
    Pentagon<double> pent1{{0, 0}, {1, 0}, {1.5, 1}, {0.5, 2}, {-0.5, 1}};
    Pentagon<double> pent2{{0, 0}, {2, 0}, {2.5, 1}, {1.5, 2}, {0.5, 1}};
    
    EXPECT_TRUE(pent1 != pent2);
}

TEST(FigureInputTest, ReadFromStream) {
    Pentagon<double> pent;
    std::istringstream iss("0 0 1 0 1.5 1 0.5 2 -0.5 1");
    
    EXPECT_NO_THROW(iss >> pent);
    EXPECT_EQ(pent.getPointsCnt(), 5);
}

TEST(FigureDestructorTest, VirtualDestructor) {
    Figure<double>* fig = new Pentagon<double>();
    EXPECT_NO_THROW(delete fig);
}

TEST(FigurePolymorphismTest, BaseClassPointer) {
    Figure<double>* figures[3];
    
    figures[0] = new Pentagon<double>{{0,0}, {1,0}, {1,1}, {0,1}, {0.5,2}};
    figures[1] = new Rhomb<double>{{0,0}, {1,1}, {2,0}, {1,-1}};
    figures[2] = new Trapez<double>{{0,0}, {2,0}, {1.5,1}, {0.5,1}};
    
    for (int i = 0; i < 3; ++i) {
        EXPECT_GT(figures[i]->getArea(), 0);
        EXPECT_NO_THROW(figures[i]->getPointsCnt());
        delete figures[i];
    }
}
