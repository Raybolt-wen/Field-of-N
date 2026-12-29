#pragma once

#include <utility>
#include <vector>

#include "bijection.hpp"

using PrimeFactor = std::pair<Natural, unsigned>;

std::vector<PrimeFactor> prime_factorization(Natural value);
