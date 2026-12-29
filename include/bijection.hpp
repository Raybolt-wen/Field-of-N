#pragma once

#include <cstdint>
#include <utility>

using Natural = std::uint64_t;
using Rational = std::pair<std::int64_t, Natural>;



Rational integerPos_to_rationalPos(Natural num);
int integerPos_to_rationalPos_inverse(Rational num);

Rational Integer_to_Rational(int num);
int Integer_to_Rational_inverse(Rational num);

Natural rational_to_natural(const Rational& value);
Natural natural_to_integer_inverse(int num);

Rational Natural_to_Rational(Natural num);
Natural National_to_Ratural_inverse(Rational num);


