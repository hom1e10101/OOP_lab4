#pragma once

#include <iostream>

#include "Figure.hpp"

template <scalar T>
class Trapez : public Figure<T> {
private:
    const size_t points_cnt = 4;
public:
    Trapez();
    Trapez(Point<T>, Point<T>, Point<T>, Point<T>);
    Trapez(const std::initializer_list<Point<T>>&);

    size_t getPointsCnt() const override;

    ~Trapez() override = default;
};

#include "Trapez.ipp"
