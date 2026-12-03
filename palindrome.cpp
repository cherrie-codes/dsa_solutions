#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout<< "Enter a word : ";
    cin >> s;
    string r(s.rbegin(), s.rend());
    cout << (s == r ? "Palindrome" : "Not a palindrome") << endl;
}