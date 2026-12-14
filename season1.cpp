#include <iostream>
#include <string>

void dramawithlinustorvalds() {
    int* versionnull = nullptr;
    *versionnull = 5;
}
int main() {
    int NOT_MARRIED = 2;
    std::string input;
    std::cout << "WELCOME TO PANCAKE BURNER APP VERSION FINAL REAL LAST REAL (USE THAT) with nullptr segfault\nare you married? (Y/N): ";
    std::cin >> input;
    if (input == "Y" || input == "y") {
        std::cout << "Ok, bye.\n";
        return NOT_MARRIED;
    }
    else if (input == "n" || input == "N") {
        std::cout << "What's your first name? (ONLY LINUS || OTHER): ";
        std::string input2;
        std::cin >> input2;
        if (input2 == "LINUS" || input2 == "linus" || input2 == "Linus") {
            std::cout << "YOU ARE MARRY WITH ME, LINUS? (WITH COMPILERY LOVE)\n";
            dramawithlinustorvalds();
        }
        else {
            std::cout << "Ok, bye," << input2 << ".\n";
            return 0;
        }
    }
    return 0;   
}
