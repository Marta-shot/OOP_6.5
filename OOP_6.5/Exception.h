#pragma once
#include <exception>

class DequeEmpty : public std::exception {
public:
    const char* what() const noexcept override;
};

class DequeFull : public std::exception {
public:
    const char* what() const noexcept override;
};