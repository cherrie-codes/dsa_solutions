#include <iostream>
using namespace std;

int sumN(int n) {
    if (n == 1) return 1; // Base case
    return n + sumN(n - 1); // Recursive step
}

int main() {
    cout << sumN(5) << "\n"; // Output: 15
    return 0;
}