#include <iostream>
#include <cstdlib>
using namespace std;

int countDigits(long long n) {
    n = llabs(n);
    if (n < 10) return 1; // Base case: single digit left
    return 1 + countDigits(n / 10);
}

int main() {
    cout << countDigits(98765) << "\n"; // Output: 5
    cout << countDigits(0) << "\n";     // Output: 1
    return 0;
}