#include "MathHelper.h"

double MathHelper::SafeSqrt(double value) {
    if (value < 0) {
        throw std::invalid_argument("Ќедопустиме значенн€ дл€ квадратного корн€");
    }
    return std::sqrt(value);
}
