#include "bijection.hpp"
#include <numeric>
#include <iostream>
#include <cmath> // Required for std::pow

std::int64_t gcd(std::int64_t a, std::int64_t b){
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

Rational multiplication(Rational num1, Rational num2) {
    Rational quotient = {num1.first * num2.first, num1.second * num2.second};
    const auto common_divisor = gcd(quotient.first, quotient.second);
    quotient = {quotient.first/common_divisor, quotient.second/common_divisor};
    return quotient;
}


Rational exponentiation(int64_t base, int exp){
    Rational value = {1, 1};
    if (exp < 0) {
        value.second = std::pow(base, abs(exp));
    } else {
        value.first = std::pow(base, abs(exp));
    }
    return value;
}
