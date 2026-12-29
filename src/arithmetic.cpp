#include "arithmetic.hpp"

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

Rational rational_multiplication(Rational num1, Rational num2) {
    Rational quotient = {num1.first * num2.first, num1.second * num2.second};
    const auto common_divisor = gcd(quotient.first, quotient.second);
    quotient = {quotient.first/common_divisor, quotient.second/common_divisor};
    return quotient;
}

Rational rational_addition(Rational num1, Rational num2) {
    Rational sum = {num1.first * num2.second + num1.second * num2.first, 
                    num1.second * num2.second};
    const auto common_divisor = gcd(sum.first, sum.second);
    sum = {sum.first/common_divisor, sum.second/common_divisor};
    return sum;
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


bool equality(Rational num1, Rational num2){
    const auto common_divisor_one = gcd(num1.first, num1.second);
    const auto common_divisor_two = gcd(num2.first, num2.second);
    num1 = {num1.first/common_divisor_one, num1.second/common_divisor_one};
    num2 = {num2.first/common_divisor_two, num2.second/common_divisor_two};
    if (num1.first == num2.first && num1.second == num2.second) {
        return true;
    } else {
        return false;
    }
}