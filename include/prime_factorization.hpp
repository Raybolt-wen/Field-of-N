#pragma once

#include <utility>
#include <vector>

#include "bijection.hpp"

using PrimeFactor = std::pair<std::int64_t, int>;

std::vector<PrimeFactor> prime_factorization(Natural value);
std::vector<PrimeFactor> prime_factorization(const Rational& value);
