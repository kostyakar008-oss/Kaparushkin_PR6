// Капарушкин К.А.
#include <iostream>
#include "tasks.h"

void task1() {
    std::cout << "\n--- Task 1 (Pointers) ---" << std::endl;
    char str[1000];
    std::cout << "Enter text: ";
    std::cin.getline(str, 1000);

    char* p = str;
    while (*p) {
        if (*p == ' ') *p = '-';
        p++;
    }
    std::cout << "Result: " << str << std::endl;
}