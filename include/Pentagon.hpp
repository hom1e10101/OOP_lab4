#pragma once

#include <iostream>

#include "Figure.hpp"

template<scalar T>
class Pentagon : public Figure<T> {
private:
    const size_t points_cnt = 5;
public:
    Pentagon();
    Pentagon(Point<T>, Point<T>, Point<T>, Point<T>, Point<T>);
    Pentagon(const std::initializer_list<Point<T>>&);

    size_t getPointsCnt() const override;

    ~Pentagon() override = default;
};

#include "Pentagon.ipp"
