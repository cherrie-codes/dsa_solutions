#include <algorithm>
#include <iostream>
using namespace std;

bool isPalinSent(string &s) {

    // create a new string having only
    // alphanumeric characters
    string s1 = "";
    for (char ch : s) {
        if (isalnum(ch)) {
            s1.push_back(tolower(ch));
        }
    }

    // find reverse of this new string
    string rev = s1;
    reverse(rev.begin(), rev.end());

    // compare string and its reverse
    return s1 == rev;
}

int main() {
    string s = "Too hot to hoot.";

    cout << (isPalinSent(s) ? "true" : "false") << endl;
    return 0;
}