#pragma once

#include "bijection.hpp"

std::int64_t gcd(std::int64_t a, std::int64_t b);
Rational rational_multiplication(Rational num1, Rational num2);
Rational exponentiation(std::int64_t base, int exp);
Rational rational_addition(Rational num1, Rational num2);
bool equality(Rational num1, Rational num2);