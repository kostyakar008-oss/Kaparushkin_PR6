#include <iostream>
#include <map>
#include "tasks.h"
//  g++ main.cpp task_1.cpp task_2.cpp task_3.cpp task_4.cpp task_5.cpp task_6.cpp -o task_final.exe компилирует файл
// .\task_final.exe запускаем файл
void clearInput() {
    std::cin.clear();
    std::cin.ignore(10000, '\n');
}

int main() {
    typedef void (*MenuFunc)();
    std::map<int, MenuFunc> menu;
    menu[1] = task1; menu[2] = task2; menu[3] = task3;
    menu[4] = task4; menu[5] = task5; menu[6] = task6;

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n=== PRACTICAL WORK 6 (15) ===" << std::endl;
        for(int i = 1; i <= 6; ++i) std::cout << i << ". Task " << i << std::endl;
        std::cout << "0. Exit\nSelection: ";
        
        if (!(std::cin >> choice)) {
            clearInput();
            continue;
        }
        clearInput();

        if (choice == 0) break;
        if (menu.count(choice)) menu[choice]();
        else std::cout << "Invalid task number!" << std::endl;
    }
    return 0;
}