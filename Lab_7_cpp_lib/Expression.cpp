#include "Expression.h"
#include <stdexcept>

Expression::Expression(double a, double b, double c, double d)
    : a(a), b(b), c(c), d(d) {
}

double Expression::getA() const { return a; }
double Expression::getB() const { return b; }
double Expression::getC() const { return c; }
double Expression::getD() const { return d; }

double Expression::Calculate() {
    try {
        double numerator = (a * b / 4 - 1);
        double denominator = MathHelper::SafeSqrt(41 - d - b * a + c);

        if (denominator == 0) {
            throw std::runtime_error("Ділення на нуль у виразі");
        }

        return numerator / denominator;
    }
    catch (const std::invalid_argument& ex) {
        throw std::runtime_error(std::string("Помилка при рахуванні виразу") + ex.what());
    }
}
