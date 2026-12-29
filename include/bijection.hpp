#pragma once

#include <cstdint>
#include <utility>

using Natural = std::uint64_t;
using Rational = std::pair<std::int64_t, Natural>;

inline int natural_to_integer(Natural num) {
    const Natural magnitude = num / 2 + num % 2;
    return num % 2 == 0
        ? static_cast<int>(magnitude)
        : -static_cast<int>(magnitude);
}

Rational integerPos_to_rationalPos(Natural num);

Rational natural_to_rational(Natural index);



Natural rational_to_natural(const Rational& value);

