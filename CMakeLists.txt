cmake_minimum_required(VERSION 3.16)

project(field_of_N LANGUAGES CXX)

add_library(bijection
    src/bijection.cpp
    src/arithmetic.cpp
    src/field_operations.cpp)
target_include_directories(bijection PUBLIC include)
target_compile_features(bijection PUBLIC cxx_std_17)

set(CADO_NFS_BUILD_DIR
    "${CMAKE_CURRENT_SOURCE_DIR}/cado-nfs/build/Rays-MacBook-Air.local"
    CACHE PATH "Cado-NFS build directory")
set(CADO_NFS_FACTOR_EXECUTABLE
    "${CADO_NFS_BUILD_DIR}/misc/factor"
    CACHE FILEPATH "Cado-NFS factor executable")

add_custom_target(cado_nfs_factor
    COMMAND cmake --build "${CADO_NFS_BUILD_DIR}" --target factor)

add_library(prime_factorization src/prime_factorization.cpp)
target_include_directories(prime_factorization PUBLIC include)
target_compile_features(prime_factorization PUBLIC cxx_std_17)
target_compile_definitions(prime_factorization PRIVATE
    CADO_NFS_FACTOR_EXECUTABLE="${CADO_NFS_FACTOR_EXECUTABLE}")
add_dependencies(prime_factorization cado_nfs_factor)

add_executable(field_of_N src/code.cpp)
target_link_libraries(field_of_N PRIVATE bijection prime_factorization)
