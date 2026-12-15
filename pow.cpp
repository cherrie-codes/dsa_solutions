#include <iostream>
using namespace std;

long long power(long long x, int n) {
    if (n == 0) return 1; // Base case: x^0 = 1
    long long half = power(x, n / 2);
    if (n % 2 == 0) {
        return half * half;
    }
    return x * half * half;
}

int main() {
    cout << power(2, 10) << "\n"; // Output: 1024
    return 0;
}