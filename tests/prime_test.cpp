#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/factorizer.hpp"

TEST_CASE( "prime number" ) {
    Factorizer factors;
    REQUIRE(factors.primeFactors(5) == vector<int>{5});
}
TEST_CASE( "double digit number" ) {
    Factorizer factors;
    REQUIRE(factors.primeFactors(10) == vector<int>{2, 5});
}
TEST_CASE( "squared number" ) {
    Factorizer factors;
    REQUIRE(factors.primeFactors(49) == vector<int>{7, 7});
}
TEST_CASE( "zero returns empty" ) {
    Factorizer factors;
    REQUIRE(factors.primeFactors(0).empty());
}
TEST_CASE( "one returns empty" ) {
    Factorizer factors;
    REQUIRE(factors.primeFactors(1).empty());
}

