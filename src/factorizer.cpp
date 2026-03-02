#include "factorizer.hpp"
using namespace std;
Factorizer::Factorizer() = default;

vector<int> Factorizer::primeFactors(int x) {
    vector<int> factors;
    if (x <= 1) {
        return factors;
    }
    while (x % 2 == 0) {
        factors.push_back(2);
        x /= 2;
    }
    for (int i = 3; i <= x*x; i++) {
        while (x % i == 0) {
            factors.push_back(i);

            x /= i;
        }
    }
    if (x > 2) {
        factors.push_back(x);
    }
    return factors;
}