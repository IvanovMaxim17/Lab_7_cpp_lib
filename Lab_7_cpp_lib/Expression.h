#pragma once
#include "MathHelper.h"

class Expression {
private:
    double a, b, c, d;

public:
    Expression(double a, double b, double c, double d);

    double getA() const;
    double getB() const;
    double getC() const;
    double getD() const;

    double Calculate();
};
