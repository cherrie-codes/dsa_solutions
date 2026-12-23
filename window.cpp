#include <iostream>
#include <vector>
#include <string>
#include <climits>
using namespace std;

string minWindow(string &s, string &p)
{
    int n = s.size();

    // Store the frequency of each character in p
    vector<int> need(26, 0);
    for (char c : p)
        need[c - 'a']++;

    int minLen = INT_MAX;
    int start = -1;

    // Generate all substrings
    for (int i = 0; i < n; i++)
    {
        vector<int> freq(26, 0);

        for (int j = i; j < n; j++)
        {
            // Include the current character
            freq[s[j] - 'a']++;

            // Check whether all required characters are present
            bool valid = true;

            for (int k = 0; k < 26; k++)
            {
                if (freq[k] < need[k])
                {
                    valid = false;
                    break;
                }
            }

            // Update the smallest valid window
            if (valid && j - i + 1 < minLen)
            {
                minLen = j - i + 1;
                start = i;
            }
        }
    }

    // Return an empty string if no valid window exists
    if (start == -1)
        return "";

    return s.substr(start, minLen);
}

int main()
{
    string s = "zoomlazapzo", p = "oza";
    cout << "\"" << minWindow(s, p) << "\"" << endl;

    return 0;
}