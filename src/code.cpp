#include <iostream>

#include "bijection.hpp"
#include "prime_factorization.hpp"
#include "arithmetic.hpp"
#include "field_operations.hpp"

static void test_natural_to_rational(
    Natural input,
    Rational expected
) {
    const Rational actual = Natural_to_Rational(input);
    const bool passed =
        actual.first == expected.first &&
        actual.second == expected.second;

    std::cout << "Natural " << input << " -> "
              << actual.first << '/' << actual.second
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected.first << '/'
              << expected.second << ")\n";
}

static void test_rational_inverse(
    Rational input,
    int expected
) {
    const int actual =
        integerPos_to_rationalPos_inverse(input);
    const bool passed = actual == expected;

    std::cout << "Rational " << input.first << '/' << input.second
              << " -> natural position " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected << ")\n";
}

static void test_integer_to_rational_inverse(
    Rational input,
    int expected
) {
    const int actual =
        Integer_to_Rational_inverse(input);
    const bool passed = actual == expected;

    std::cout << "Rational " << input.first << '/' << input.second
              << " -> integer " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected << ")\n";
}

static void test_natural_rational_round_trip(Natural input) {
    const Rational rational =
        Natural_to_Rational(input);
    const Natural actual =
        National_to_Ratural_inverse(rational);
    const bool passed = actual == input;

    std::cout << "Natural " << input << " -> "
              << rational.first << '/' << rational.second
              << " -> Natural " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << input << ")\n";
}

static void test_natural_to_rational_inverse(
    Rational input,
    Natural expected
) {
    const Natural actual =
        National_to_Ratural_inverse(input);
    const bool passed = actual == expected;

    std::cout << "Rational " << input.first << '/' << input.second
              << " -> Natural " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected << ")\n";
}

static void test_natural_addition(
    Natural left,
    Natural right,
    Natural expected
) {
    const Natural actual = addition(left, right);
    const bool passed = actual == expected;

    std::cout << left << " + " << right << " -> " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected << ")\n";
}

static void test_natural_multiplication(
    Natural left,
    Natural right,
    Natural expected
) {
    const Natural actual = multiplication(left, right);
    const bool passed = actual == expected;

    std::cout << left << " * " << right << " -> " << actual
              << (passed ? " PASS" : " FAIL")
              << " (expected " << expected << ")\n";
}

int main() {
    test_natural_to_rational(0, {0, 1});
    test_natural_to_rational(1, {-1, 1});
    test_natural_to_rational(2, {1, 1});
    test_natural_to_rational(3, {-1, 2});
    test_natural_to_rational(4, {1, 2});
    test_natural_to_rational(5, {-1, 3});
    test_natural_to_rational(6, {1, 3});
    test_natural_to_rational(24, {2, 3});
    test_natural_to_rational(36, {3, 2});
    test_natural_to_rational(40, {2, 5});
    test_natural_to_rational(90, {3, 5});
    test_natural_to_rational(23, {-2, 3});
    test_natural_to_rational(35, {-3, 2});
    test_natural_to_rational(39, {-2, 5});
    test_natural_to_rational(89, {-3, 5});

    std::cout << "\nRational inverse tests:\n";
    test_rational_inverse({1, 1}, 1);
    test_rational_inverse({-1, 1}, 1);
    test_rational_inverse({2, 1}, 4);
    test_rational_inverse({1, 2}, 2);
    test_rational_inverse({2, 3}, 12);
    test_rational_inverse({3, 2}, 18);
    test_rational_inverse({-2, 3}, 12);
    test_rational_inverse({-3, 4}, 72);

    std::cout << "\nInteger to Rational inverse tests:\n";
    test_integer_to_rational_inverse({0, 1}, 0);
    test_integer_to_rational_inverse({1, 1}, 1);
    test_integer_to_rational_inverse({-1, 1}, -1);
    test_integer_to_rational_inverse({2, 1}, 4);
    test_integer_to_rational_inverse({1, 2}, 2);
    test_integer_to_rational_inverse({2, 3}, 12);
    test_integer_to_rational_inverse({3, 2}, 18);
    test_integer_to_rational_inverse({-2, 3}, -12);
    test_integer_to_rational_inverse({-3, 4}, -72);

    std::cout << "\nNatural to Rational inverse tests:\n";
    test_natural_to_rational_inverse({0, 1}, 0);
    test_natural_to_rational_inverse({1, 1}, 2);
    test_natural_to_rational_inverse({-1, 1}, 1);
    test_natural_to_rational_inverse({2, 1}, 8);
    test_natural_to_rational_inverse({1, 2}, 4);
    test_natural_to_rational_inverse({2, 3}, 24);
    test_natural_to_rational_inverse({3, 2}, 36);
    test_natural_to_rational_inverse({-2, 3}, 23);
    test_natural_to_rational_inverse({-3, 4}, 143);

    std::cout << "\nNatural Rational round-trip tests:\n";
    test_natural_rational_round_trip(0);
    test_natural_rational_round_trip(1);
    test_natural_rational_round_trip(2);
    test_natural_rational_round_trip(3);
    test_natural_rational_round_trip(4);
    test_natural_rational_round_trip(5);
    test_natural_rational_round_trip(6);
    test_natural_rational_round_trip(24);
    test_natural_rational_round_trip(36);
    test_natural_rational_round_trip(40);
    test_natural_rational_round_trip(90);
    test_natural_rational_round_trip(23);
    test_natural_rational_round_trip(35);
    test_natural_rational_round_trip(39);
    test_natural_rational_round_trip(89);

    std::cout << "\nNatural addition tests:\n";
    test_natural_addition(0, 0, 0);
    test_natural_addition(0, 1, 1);
    test_natural_addition(1, 1, 7);
    test_natural_addition(1, 2, 0);
    test_natural_addition(2, 2, 8);
    test_natural_addition(2, 4, 36);
    test_natural_addition(24, 36, 2028);
    test_natural_addition(36, 40, 7220);
    test_natural_addition(23, 35, 2027);
    test_natural_addition(35, 39, 7219);
    test_natural_addition(89, 90, 0);

    std::cout << "\nNatural multiplication tests:\n";
    test_natural_multiplication(0, 0, 0);
    test_natural_multiplication(0, 1, 0);
    test_natural_multiplication(1, 1, 2);
    test_natural_multiplication(1, 2, 1);
    test_natural_multiplication(2, 2, 2);
    test_natural_multiplication(2, 4, 4);
    test_natural_multiplication(24, 36, 2);
    test_natural_multiplication(36, 40, 90);
    test_natural_multiplication(23, 35, 2);
    test_natural_multiplication(35, 39, 90);
    test_natural_multiplication(89, 90, 20249);
    Natural num1 = 0;
    Natural num2 = 0;
    std::cin >> num1 >> num2;
    std::cout << addition(num1, num2);
}
