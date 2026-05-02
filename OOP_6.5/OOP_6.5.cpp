#include <iostream>
#include <string>
#include "Deque.hpp"
#include "Exception.h"

int main() {
    size_t capacity;
    std::cout << "Enter capacity: ";
    std::cin >> capacity;

    Deque<int> myDeque(capacity);
    int choice, value;

    while (true) {
        std::cout << "\nCurrent Deque: ";
        myDeque.display(); 

        std::cout << "1. Push Front\n";
        std::cout << "2. Push Back\n";
        std::cout << "3. Pop Front\n";
        std::cout << "4. Pop Back\n";
        std::cout <<"5. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 5) break;

        try {
            switch (choice) {
            case 1:
                std::cin >> value;
                myDeque.push_front(value);
                break;
            case 2:
                std::cin >> value;
                myDeque.push_back(value);
                break;
            case 3:
                std::cout << "Popped: " << myDeque.pop_front() << "\n";
                break;
            case 4:
                std::cout << "Popped: " << myDeque.pop_back() << "\n";
                break;
            default:
                std::cout << "Invalid!\n";
            }
        }
        catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    }
    return 0;
}