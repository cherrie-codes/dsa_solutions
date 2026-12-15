#include <iostream>
#include <vector>
using namespace std;

bool isSorted(const vector<int>& arr, int idx = 0) {
    if (idx + 1 >= static_cast<int>(arr.size())) return true; // Reached end
    if (arr[idx] > arr[idx + 1]) return false; // Out-of-order pair found
    return isSorted(arr, idx + 1);
}

int main() {
    vector<int> a = {1, 2, 4, 4, 9};
    vector<int> b = {1, 5, 3, 8};
    cout << boolalpha << isSorted(a) << " " << isSorted(b) << "\n"; // true false
    return 0;
}