#include "prime_factorization.hpp"

#include <cstdio>
#include <sstream>
#include <stdexcept>
#include <string>

std::vector<PrimeFactor> prime_factorization(Natural value) {
    const std::string command =
        std::string(CADO_NFS_FACTOR_EXECUTABLE) + " -N " +
        std::to_string(value);

    FILE* process = popen(command.c_str(), "r");
    if (process == nullptr) {
        throw std::runtime_error("could not start Cado-NFS factorization");
    }

    std::string output;
    char buffer[256];
    while (fgets(buffer, sizeof(buffer), process) != nullptr) {
        output += buffer;
    }
    if (pclose(process) != 0) {
        throw std::runtime_error("Cado-NFS factorization failed");
    }

    const std::string marker = "factorization:";
    const std::size_t marker_position = output.find(marker);
    if (marker_position == std::string::npos) {
        throw std::runtime_error("Cado-NFS returned no factorization");
    }

    std::istringstream factorization(
        output.substr(marker_position + marker.size()));
    std::vector<PrimeFactor> factors;
    std::string factor;

    while (std::getline(factorization, factor, '*')) {
        const std::size_t caret = factor.find('^');
        const std::string prime =
            factor.substr(0, caret == std::string::npos ? factor.size() : caret);
        const std::string exponent =
            caret == std::string::npos ? "1" : factor.substr(caret + 1);

        factors.emplace_back(
            std::stoull(prime),
            static_cast<unsigned>(std::stoul(exponent)));
    }

    return factors;
}
