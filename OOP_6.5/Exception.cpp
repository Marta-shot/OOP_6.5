#include "Exception.h"

const char* DequeEmpty::what() const noexcept {
    return "DequeEmpty";
}

const char* DequeFull::what() const noexcept {
    return "DequeFull";
}