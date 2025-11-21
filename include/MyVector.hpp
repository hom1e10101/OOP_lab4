#pragma once

#include <iostream>

template <class T>
class MyVector
{
private:
    size_t sz;
    size_t capacity;
    std::shared_ptr<T[]> data;
    inline static auto deleter = [](T* ptr) {
        delete[] ptr;
    };

public:
    MyVector();
    MyVector(const size_t&);
    MyVector(const std::initializer_list<T>&);
    MyVector(const MyVector<T>&);
    MyVector(MyVector<T>&&) noexcept;

    void pop();
    void push_back(const T&);
    void push_back(T&&);
    void erase(size_t);
    void reallocate(size_t);
    void resize(size_t);
    const size_t size() const;

    T& operator[](size_t);
    const T& operator[](size_t) const;

    MyVector<T>& operator=(const MyVector<T>&);

    ~MyVector();
    unsigned char get(size_t) const;
};

#include "MyVector.ipp"
