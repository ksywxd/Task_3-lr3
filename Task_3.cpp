#include <iostream>
#include <string>
#include <sstream> //для 'сканера' текста (string stream)
#include <iomanip> // Для std::setw и std::fixed
#include <cmath>

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1. YES\n2. EXIT\n3. show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) {
                break; // одно число в диапазоне и ничего больше
            }
            else {
                std::cout << "Incorrect input. Enter 1, 2, or 3.\n";
            }
        }
        else {
            std::cout << "Incorrect input. Enter a single number.\n";
        }
    }
}

void Task() {
    const int M = 20;
    const double A = 0.0;
    const double B = M_PI / 2;
    const double H = (B - A) / M;

    std::cout << "Результаты вычислений:" << std::endl;
    std::cout << std::setw(3) << "i"
        << std::setw(8) << "x"
        << std::setw(12) << "y"
        << std::endl;

    for (int i = 0; i <= M; ++i) {
        double x = A + i * H;
        double y = sin(x) - cos(x);

        std::cout << std::setw(3) << i
            << std::setw(12) << std::fixed << std::setprecision(6) << x
            << std::setw(12) << std::fixed << std::setprecision(6) << y
            << std::endl;
    }
}

void Menu() {
    std::cout << "\tTask 1\n";
    std::cout << "Вычисляется значение функции y = sin(x) - cos(x) на отрезке[A, B]\nв точках 𝑋𝑖 = 𝐴 + 𝑖 ∗ 𝐻,где H = (B - A) / M, M = 20, A = 0, B = π / 2.\n";
    std::cout << "Creator: Kseniya Siamionava\n";
}

int main() {
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) {
            Task();
        }
        else if (choice == 2) {
            break;
        }
        else if (choice == 3) {
            Menu();
        }
    }

    return 0;
}