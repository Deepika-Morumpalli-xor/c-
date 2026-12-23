#include <iostream>
#include "calculate.h"

int main() {
    int a = 20;
    int b = 10;

    std::cout << "Addition: "
              << add(a, b) << '\n';

    std::cout << "Subtraction: "
              << subtract(a, b) << '\n';

    std::cout << "Multiplication: "
              << multiply(a, b) << '\n';

    return 0;
}