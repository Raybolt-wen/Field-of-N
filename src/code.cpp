#include <iostream>

#include "bijection.hpp"
#include "prime_factorization.hpp"
#include "arithmetic.cpp"

int main() {
    Natural index = 42;
    Rational value{-3, 4};
    Rational value2{-16, 5};
    Rational quo = multiplication(value, value2);
    int base = 5;
    int exp = -2;
    Rational exponentiation_result = exponentiation(base,exp);


    std::cout << "Natural: " << index << '\n';
    std::cout << "Rational: " << value.first << '/' << value.second << '\n';

    Natural number = 84;
    std::cout << "Prime factorization of " << number << ": ";

    const auto factors = prime_factorization(number);
    std::cout << factors[0].first << "\n\n";
    std::cout << factors[0].second<< "\n\n";
    std::cout << "\n\n";
    std::cout << quo.first  << "/" << quo.second;
    std::cout << "\n\n";
    std::cout << exponentiation_result.first << "/" << exponentiation_result.second;
     std::cout << "\n\n";
    for (std::size_t i = 0; i < factors.size(); ++i) {
        if (i != 0) {
            std::cout << " * ";
        }
        std::cout << factors[i].first;
        if (factors[i].second > 1) {
            std::cout << '^' << factors[i].second;
        }
    }
    std::cout << '\n';
}
