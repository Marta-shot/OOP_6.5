#pragma once
#include "Vect.hpp"

template <typename T>
class Deque {
    Vect<T> server_container;

public:
    Deque(size_t cap);
    void push_front(const T& val);
    void push_back(const T& val);
    T pop_front();
    T pop_back();
    void display() const;
};

template <typename T>
Deque<T>::Deque(size_t cap) : server_container(cap) {}

template <typename T>
void Deque<T>::push_front(const T& val) {
    server_container.push_front(val);
}

template <typename T>
void Deque<T>::push_back(const T& val) {
    server_container.push_back(val);
}

template <typename T>
T Deque<T>::pop_front() {
    return server_container.pop_front();
}

template <typename T>
T Deque<T>::pop_back() {
    return server_container.pop_back();
}

template <typename T>
void Deque<T>::display() const {
    server_container.printAll();
}