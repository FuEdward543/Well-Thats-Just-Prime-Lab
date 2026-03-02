#include <iostream>

#include "src/factorizer.hpp"

int main() {
  Factorizer factors;
  vector<int> factorVector = factors.primeFactors(21);

  for (const auto i : factorVector)
    cout << i << " ";

  return 0;
}
