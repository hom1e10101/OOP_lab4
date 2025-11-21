template<class T>
void MyVector<T>::pop()
{
    if (sz > 0) sz--;
}

template<class T>
void MyVector<T>::push_back(const T& n)
{
    if (sz >= capacity) {
        reallocate(2 * capacity);
    }
    data[sz] = n;
    sz++;
}

template<class T>
void MyVector<T>::push_back(T&& n)
{
    if (sz >= capacity) {
        reallocate(2 * capacity);
    }
    data[sz] = std::move(n);
    sz++;
}

template<class T>
MyVector<T>::MyVector() 
    : sz(0), capacity(1), data(new T[1], deleter){};

template<class T>
MyVector<T>::MyVector(const size_t& n) 
    : sz(n), capacity(n * 2), data(new T[n * 2], deleter) {}

template<class T>
MyVector<T>::MyVector(const std::initializer_list<T>& t)
    : sz(0), capacity(t.size() * 2), data(new T[t.size() * 2], deleter)
{
    for (const T& i : t) {
        push_back(i);
    }
}

template<class T>
MyVector<T>::MyVector(const MyVector<T>& other)
    : sz(other.sz), capacity(other.capacity), data(new T[other.capacity], deleter)
{
    std::copy(other.data.get(), other.data.get() + other.sz, data.get());
}

template<class T>
MyVector<T>::MyVector(MyVector<T>&& other) noexcept
    : sz(other.sz), capacity(other.capacity), data(std::move(other.data))
{
    other.data = nullptr;
    other.sz = 0;
    other.capacity = 0;
}

template<class T>
void MyVector<T>::erase(size_t ind) {
    if (ind >= sz) {
        throw std::out_of_range("Index out of range");
    }

    for (size_t i = ind; i < sz - 1; ++i) {
        data[i] = data[i + 1];
    }
    sz--;
}

template<class T>
void MyVector<T>::reallocate(size_t newsize) {
    auto newdata = std::shared_ptr<T[]>(new T[newsize], deleter);
    std::copy(data.get(), data.get() + std::min(sz, newsize), newdata.get());
    data = newdata;
    capacity = newsize;
}

template<class T>
void MyVector<T>::resize(size_t newsize) {
    if (newsize > sz) {
        reallocate(newsize * 2);
    }
    sz = newsize;
}

template<class T>
T& MyVector<T>::operator[](size_t ind) {
    if (ind > sz) {
        throw std::out_of_range("ind is bigger then size of MyVector<T>");
    }
    return data[ind];
}

template<class T>
const T& MyVector<T>::operator[](size_t ind) const {
    if (ind > sz) {
        throw std::out_of_range("ind is bigger then size of MyVector<T>");    
    }

    return data[ind];
}

template<class T>
const size_t MyVector<T>::size() const {
    return sz;
}

template<class T>
MyVector<T>& MyVector<T>::operator=(const MyVector<T>& other) {
    if (this == &other) {
        return *this;
    }

    capacity = other.capacity;
    sz = other.sz;
    data = std::shared_ptr<T[]>(new T[capacity], deleter);

    std::copy(other.data.get(), other.data.get() + other.sz, data.get());

    return *this;
}

template<class T>
MyVector<T>::~MyVector() = default;
