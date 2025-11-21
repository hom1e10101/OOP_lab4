template <scalar T>
Pentagon<T>::Pentagon() : Figure<T>(5) {}

template <scalar T>
Pentagon<T>::Pentagon(Point<T> p1, Point<T> p2, Point<T> p3, Point<T> p4, Point<T> p5)
    : Figure<T>({p1, p2, p3, p4, p5})
{
    this->sorting();
}

template <scalar T>
Pentagon<T>::Pentagon(const std::initializer_list<Point<T>>& t)
    : Figure<T>(t)
{
    this->sorting();
}

template <scalar T>
size_t Pentagon<T>::getPointsCnt() const {return points_cnt;}
