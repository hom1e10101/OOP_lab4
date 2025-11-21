#include "Rhomb.hpp"

template <scalar T>
Rhomb<T>::Rhomb() : Figure<T>(4) {}

template <scalar T>
Rhomb<T>::Rhomb(Point<T> p1, Point<T> p2, Point<T> p3, Point<T> p4)
    : Figure<T>({p1, p2, p3, p4})
{
    this->sorting();
}

template <scalar T>
Rhomb<T>::Rhomb(const std::initializer_list<Point<T>>& t)
    : Figure<T>(t)
{
    this->sorting();
}

template <scalar T>
size_t Rhomb<T>::getPointsCnt() const {return points_cnt;}
