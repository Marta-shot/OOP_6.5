#pragma once
#include "Exception.h"
#include <cstddef>

template <typename T>
class Vect {
    T* arr;
    size_t capacity;
    size_t current_size;

public:
    Vect(size_t cap);
    ~Vect();
    void push_back(const T& val);
    void push_front(const T& val);
    T pop_back();
    T pop_front();
    void printAll() const;
};

template <typename T>
Vect<T>::Vect(size_t cap) : capacity(cap), current_size(0) {
    arr = new T[capacity];
}

template <typename T>
Vect<T>::~Vect() {
    delete[] arr;
}

template <typename T>
void Vect<T>::push_back(const T& val) {
    if (current_size >= capacity) {
        throw DequeFull();
    }
    arr[current_size++] = val;
}

template <typename T>
void Vect<T>::push_front(const T& val) {
    if (current_size >= capacity) {
        throw DequeFull();
    }
    for (size_t i = current_size; i > 0; --i) {
        arr[i] = arr[i - 1];
    }
    arr[0] = val;
    ++current_size;
}

template <typename T>
T Vect<T>::pop_back() {
    if (current_size == 0) {
        throw DequeEmpty();
    }
    return arr[--current_size];
}

template <typename T>
T Vect<T>::pop_front() {
    if (current_size == 0) {
        throw DequeEmpty();
    }
    T val = arr[0];
    for (size_t i = 0; i < current_size - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    --current_size;
    return val;
}

template <typename T>
void Vect<T>::printAll() const {
    if (current_size == 0) {
        std::cout << "Empty";
    }
    else {
        for (size_t i = 0; i < current_size; ++i) {
            std::cout << arr[i] << " ";
        }
    }
    std::cout << std::endl;
}