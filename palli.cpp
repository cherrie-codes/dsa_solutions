#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& s, int left, int right) {
    if (left >= right) return true; // Base case: all matching pairs checked
    if (s[left] != s[right]) return false;
    return isPalindrome(s, left + 1, right - 1);
}

int main() {
    string a = "racecar";
    string b = "hello";
    cout << boolalpha << isPalindrome(a, 0, static_cast<int>(a.size()) - 1) << " ";
    cout << isPalindrome(b, 0, static_cast<int>(b.size()) - 1) << "\n"; // true false
    return 0;
}