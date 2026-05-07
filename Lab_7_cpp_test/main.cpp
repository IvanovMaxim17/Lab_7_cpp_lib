#include <iostream>
#include "Expression.h"

int main() {
    Expression expressions[] = {
        Expression(2, 3, 5, 1),
        Expression(4, 2, 1, 10),
        Expression(1, 1, -50, 0)
    };

    for (auto& expr : expressions) {
        try {
            double result = expr.Calculate();
            std::cout << "Результат: " << result << std::endl;
        }
        catch (const std::exception& ex) {
            std::cout << "Виняток: " << ex.what() << std::endl;
        }
    }

    return 0;
}
