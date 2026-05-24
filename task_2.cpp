// Капарушкин К.А.
#include <iostream>
#include <string>
#include "tasks.h"

void task2() {
    std::cout << "\n--- Task 2 (std::string) ---" << std::endl;
    std::string s;
    std::cout << "Enter text: ";
    std::getline(std::cin, s);

    std::string res = "";
    for (char c : s) {
        if (!((c >= 33 && c <= 47) || (c >= 58 && c <= 64))) res += c;
    }
    std::cout << "Result: " << res << std::endl;
}