// Капарушкин К.А.
#include <iostream>
#include <string>
#include "tasks.h"

void task6() {
    std::cout << "\n--- Task 6 (Sort) ---" << std::endl;
    std::string s; std::getline(std::cin, s);
    int start = 0, l_s = -1, l_l = 0, p_s = -1, p_l = 0;
    while ((start = s.find_first_not_of(" ", start)) != std::string::npos) {
        int end = s.find_first_of(" ", start);
        if (end == std::string::npos) end = s.length();
        p_s = l_s; p_l = l_l; l_s = start; l_l = end - start;
        start = end;
    }
    if (p_s != -1) {
        std::string w = s.substr(p_s, p_l);
        for (int i = 0; i < (int)w.size(); i++)
            for (int j = i + 1; j < (int)w.size(); j++)
                if (w[j] > w[i]) std::swap(w[i], w[j]);
        s.replace(p_s, p_l, w);
    }
    std::cout << "Result: " << s << std::endl;
}