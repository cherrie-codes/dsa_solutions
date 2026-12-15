#include <iostream>
#include <string>
using namespace std;

void reverseStr(string& s, int left, int right) {
    if (left >= right) return; // Base case: pointers met or crossed
    swap(s[left], s[right]);
    reverseStr(s, left + 1, right - 1);
}

int main() {
    string s = "recursion";
    reverseStr(s, 0, static_cast<int>(s.size()) - 1);
    cout << s << "\n"; // Output: noisrucer
    return 0;
}