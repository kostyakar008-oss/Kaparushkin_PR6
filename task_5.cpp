// Капарушкин К.А.
#include <iostream>
#include <cstring>
#include "tasks.h"

void task5() {
    std::cout << "\n--- Task 5 (cstring) ---" << std::endl;
    char str[1000], res[2000] = "";
    std::cin.getline(str, 1000);
    int n; std::cin >> n; std::cin.ignore();
    
    int cnt = 0; bool inW = false; int startIdx = 0;
    for (int i = 0; i <= (int)strlen(str); i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            if (!inW) { inW = true; cnt++; startIdx = i; }
        } else {
            if (inW) {
                inW = false;
                int len = i - startIdx;
                strncat(res, &str[startIdx], len);
                if (cnt == n) strncat(res, &str[startIdx], len);
            }
            if (str[i] == ' ') strcat(res, " ");
        }
    }
    std::cout << "Result: " << res << std::endl;
}