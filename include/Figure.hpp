#pragma once

#include <iostream>
#include <utility>
#include <vector>

#include "Point.hpp"
#include "MyVector.hpp"

template <class T> class Figure;


template<class T>
bool operator==(const Figure<T>&, const Figure<T>&);

template<class T>
bool operator!=(const Figure<T>&, const Figure<T>&);


template<typename T>
class Figure {
protected:
    long double CalcArea(const MyVector<Point<T>>&) const;
    Point<T> CalcCenter(const MyVector<Point<T>>&) const;

public:
    MyVector<Point<T>> points;

    virtual ~Figure() = default;

    Figure(size_t);
    Figure(const std::initializer_list<Point<T>>&);

    Point<T> getCenter() {return CalcCenter(points);}
    long double getArea() {return CalcArea(points);}

    void print(std::ostream&) const;
    
    void read(std::istream&);

    friend bool operator== <>(const Figure<T>&, const Figure<T>&);
    friend bool operator!= <>(const Figure<T>&, const Figure<T>&);
    
    virtual size_t getPointsCnt() const = 0;
    void sorting();
};

template<scalar T>
inline std::ostream& operator<<(std::ostream& os, const Figure<T>& fig) {
    fig.print(os);
    return os;
}

template<scalar T>
inline std::istream& operator>>(std::istream& is, Figure<T>& fig) {
    fig.read(is);
    fig.sorting();
    return is;
}

#include "Figure.ipp"
