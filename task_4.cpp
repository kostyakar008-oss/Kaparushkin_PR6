// Капарушкин К.А.
#include <iostream>
#include <string>
#include "tasks.h"

void task4() {
    std::cout << "\n--- Task 4 (string methods) ---" << std::endl;
    std::string s;
    std::getline(std::cin, s);
    std::string longest = "";
    size_t start = 0, end;
    while ((start = s.find_first_not_of(" ", start)) != std::string::npos) {
        end = s.find_first_of(" ", start);
        std::string word = s.substr(start, (end == std::string::npos) ? s.size() - start : end - start);
        if (word.length() > longest.length()) longest = word;
        start = end;
    }
    std::cout << "Longest: " << longest << std::endl;
}