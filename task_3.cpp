// Капарушкин К.А.
#include <iostream>
#include "tasks.h"

void task3() {
    std::cout << "\n--- Task 3 (Char Array) ---" << std::endl;
    char str[1000];
    std::cout << "Enter text: ";
    std::cin.getline(str, 1000);

    int cur = 0, last = 0, penult = 0;
    bool inW = false;
    for (int i = 0; ; i++) {
        char c = str[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (!inW) { inW = true; cur = 0; }
            cur++;
        } else {
            if (inW) { inW = false; penult = last; last = cur; }
            if (c == '\0') break;
        }
    }
    std::cout << "Penultimate word length: " << penult << std::endl;
}