#include "bijection.hpp"
#include "prime_factorization.hpp"
#include "arithmetic.hpp"
#include "field_operations.hpp"

Natural addition (Natural num1, Natural num2){
    return National_to_Ratural_inverse(
            rational_addition(Natural_to_Rational(num1),Natural_to_Rational(num2))); 
}

Natural multiplication (Natural num1, Natural num2){
    return National_to_Ratural_inverse(
            rational_multiplication(Natural_to_Rational(num1),Natural_to_Rational(num2))); 
}
