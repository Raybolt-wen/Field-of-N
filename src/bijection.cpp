#include "bijection.hpp"
#include "prime_factorization.hpp"
#include "arithmetic.hpp"

/* Code for bijecting the naturals to rationals*/

inline int natural_to_integer(Natural num) {
    const Natural magnitude = num / 2 + num % 2;
    return num % 2 == 0
        ? static_cast<int>(magnitude)
        : -static_cast<int>(magnitude);
}

Rational integerPos_to_rationalPos(Natural num) {
    const auto factors = prime_factorization(num);
    Rational value = {1, 1};
    for (std::size_t i = 0; i < factors.size(); ++i) {
        uint64_t base = factors[i].first;
        int exp_naught  = factors[i].second;
        int exp = natural_to_integer(exp_naught);
        value = rational_multiplication(value, exponentiation(base, exp));
    }
    return value;
}

Rational Integer_to_Rational(int num) {
    if(num == 0){
        return {0, 1};
    } else if(num > 0){
        return integerPos_to_rationalPos(num);
    } else if (num < 0) {
        return rational_multiplication({-1, 1}, integerPos_to_rationalPos(-num));
    }
}

Rational Natural_to_Rational(Natural num){
    Rational value = Integer_to_Rational( natural_to_integer(num));
    return value;
}

/* End of the code for bijecting the naturals to rationals*/
/* Now we will be bijecting the rationals to the naturals back*/

Natural natural_to_integer_inverse(int num) {
    Natural value = 0;
    if(num < 0) {
        value = -2*num -1;
    } else {
        value = 2*num;
    }
    return value;
}

int integerPos_to_rationalPos_inverse(Rational num) {
    const auto factors = prime_factorization(num);
    Rational value = {1, 1};
    for (std::size_t i = 0; i < factors.size(); ++i) {
        uint64_t base = factors[i].first;
        int exp_naught  = factors[i].second;
        int exp = natural_to_integer_inverse(exp_naught);
        value = rational_multiplication(value, exponentiation(base, exp));
    }
    return value.first;
}

int Integer_to_Rational_inverse(Rational num) {
    if(equality(num,{0, 1})){
        return 0;
    } else if(num.first > 0){
        return integerPos_to_rationalPos_inverse(num);
    } else if (num.first < 0) {
        return -integerPos_to_rationalPos_inverse(num);
    }
}


Natural National_to_Ratural_inverse(Rational num){
    return natural_to_integer_inverse(
        Integer_to_Rational_inverse(num));
}




