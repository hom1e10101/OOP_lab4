#include <cmath>

#include "Figure.hpp"

template<typename T>
Figure<T>::Figure(size_t newsize) : points(newsize) {}

template<typename T>
Figure<T>::Figure(const std::initializer_list<Point<T>>& lst) : points(lst) {}

template<typename T>
void Figure<T>::print(std::ostream& os) const {
    for (size_t i = 0; i < getPointsCnt(); ++i) {
        // Point kek = points[i];
        os << points[i] << " ";
    }
}

template<typename T>
void Figure<T>::read(std::istream& is) {
    points.resize(getPointsCnt());
    for (size_t i = 0; i < getPointsCnt(); ++i) {
        // std::cerr << "\t" << i << " " << points.capacity << " " << points.size() << "\n";
        is >> points[i];
    }
}

template<typename T>
bool comp(const Point<T>& center, const Point<T>& a, const Point<T>& b) {
    static_assert(std::is_arithmetic_v<T>, "T must be an arithmetic type");

    double angleA = atan2(static_cast<double>(a.y) - static_cast<double>(center.y), static_cast<double>(a.x - center.x));
    double angleB = atan2(static_cast<double>(b.y - center.y), static_cast<double>(b.x - center.x));
    
    return angleA > angleB;
}

template<typename T>
void Figure<T>::sorting() {
    Point center = getCenter();

    for (size_t i = 0; i < points.size(); ++i) {
        for (size_t j = i + 1; j < points.size(); ++j) {
            if (comp(center, points[i], points[j])) {
                std::swap(points[i], points[j]);
            }
        }
    }
}

template<typename T>
long double Figure<T>::CalcArea(const MyVector<Point<T>>& v) const {
    long double res{0.0};
    for (size_t i = 0; i < v.size(); ++i) {
        res += static_cast<T>(v[i].x * v[(i + 1) % v.size()].y);
        res -= static_cast<T>(v[(i + 1) % v.size()].x * v[i].y);
    }

    return std::abs(res / 2);
}

template<typename T>
Point<T> Figure<T>::CalcCenter(const MyVector<Point<T>>& t) const {
    double x = 0, y = 0;
    
    for (size_t i = 0; i < t.size(); ++i) {
        x += t[i].x;
        y += t[i].y;
    }

    return Point(x / t.size(), y / t.size());
}

template<typename T>
bool operator==(const Figure<T>& a, const Figure<T>& b) {
    if (a.points.size() != b.points.size()) {
        return 0;
    }
    for (size_t i = 0; i < a.points.size(); ++i) {
        if (a.points[i] != b.points[i]) {
            return 0;
        }
    }
    return 1;
}

template<typename T>
bool operator!=(const Figure<T>& a, const Figure<T>& b) { return !(a == b); }
