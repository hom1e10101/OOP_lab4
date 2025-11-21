#pragma once

#include <iostream>
#include <concepts>
#include <type_traits>


template<class T>
concept scalar = std::is_arithmetic<T>::value;

template<scalar T>
class Point{
public:
    T x, y;

    Point();
    Point(T x_, T y_);
    Point(const Point<T>&);
    Point(Point<T>&&);
    Point& operator=(const Point<T>&);

    // bool operator==(const Point<T>&, const Point<T>&);
    // bool operator!=(const Point<T>&, const Point<T>&);

    // std::istream& operator>>(std::istream&, Point<T>&);
    // std::ostream& operator<<(std::ostream&, const Point<T>&);

    ~Point() = default;
};


template<scalar T>
bool operator==(const Point<T>&, const Point<T>&);

template<scalar T>
bool operator!=(const Point<T>&, const Point<T>&);

template<scalar T>
std::istream& operator>>(std::istream&, Point<T>&);

template<scalar T>
std::ostream& operator<<(std::ostream&, const Point<T>&);

#include "Point.ipp"
