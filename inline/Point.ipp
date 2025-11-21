template<scalar T>
Point<T>::Point() : x(T()), y(T()) {}

template<scalar T>
Point<T>::Point(T x_, T y_) : x(x_), y(y_) {}

template<scalar T>
Point<T>::Point(const Point& other) : x(other.x), y(other.y) {}

template<scalar T>
Point<T>::Point(Point&& other) : x(other.x), y(other.y) {}

template<scalar T>
Point<T>& Point<T>::operator=(const Point<T>& other) {
    x = other.x;
    y = other.y;

    return *this;
}

template<scalar T>
bool operator==(const Point<T>& a, const Point<T>& b) {
    return (a.x == b.x) && (a.y == b.y);
}

template<scalar T>
bool operator!=(const Point<T>& a, const Point<T>& b) {
    return !(a == b);
}

template<scalar T>
std::istream& operator>>(std::istream& is, Point<T>& p) {
    is >> p.x >> p.y;
    return is;
}

template<scalar T>
std::ostream& operator<<(std::ostream& os, const Point<T>& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}
