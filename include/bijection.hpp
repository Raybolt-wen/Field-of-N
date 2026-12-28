#pragma once

#include <cstdint>
#include <utility>

using Natural = std::uint64_t;
using Rational = std::pair<std::int64_t, Natural>;

Rational natural_to_rational(Natural index);
Natural rational_to_natural(const Rational& value);
