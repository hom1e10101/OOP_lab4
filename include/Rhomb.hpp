#pragma once

#include <iostream>

#include "Figure.hpp"

template <scalar T>
class Rhomb : public Figure<T> {
private:
    const size_t points_cnt = 4;
public:
    Rhomb();
    Rhomb(Point<T>, Point<T>, Point<T>, Point<T>);
    Rhomb(const std::initializer_list<Point<T>>&);

    size_t getPointsCnt() const override;

    ~Rhomb() override = default;
};

#include "Rhomb.ipp"
