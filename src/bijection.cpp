#include "bijection.hpp"
#include "prime_factorization.hpp"

Rational integerPos_to_rationalPos(Natural num) {
    const auto factors = prime_factorization(num);
    Rational value = {1, 1};
    for (std::size_t i = 0; i < factors.size(); ++i) {
        
    }
    return value;
}

