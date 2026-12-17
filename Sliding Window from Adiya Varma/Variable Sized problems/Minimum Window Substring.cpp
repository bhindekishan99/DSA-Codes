// https://leetcode.com/problems/minimum-window-substring/description/

/*
Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such substring, return the empty string "".

The testcases will be generated such that the answer is unique.

 

Example 1:

Input: s = "ADOBECODEBANC", t = "ABC"
Output: "BANC"
Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.
Example 2:

Input: s = "a", t = "a"
Output: "a"
Explanation: The entire string s is the minimum window.
Example 3:

Input: s = "a", t = "aa"
Output: ""
Explanation: Both 'a's from t must be included in the window.
Since the largest window of s only has one 'a', return empty string.
 

Constraints:

m == s.length
n == t.length
1 <= m, n <= 105
s and t consist of uppercase and lowercase English letters.
 
*/


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // T.C: O(M + N), each character is added and removed at most once
    // S.C: O(1), fixed-size frequency arrays for English letters

    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();

        if (n > m) return "";

        // Store the frequency of characters required from t
        vector<int> mp(128, 0);

        for (char ch : t) {
            mp[ch]++;
        }

        int i = 0, j = 0;

        int count = n;
        int minLen = INT_MAX;
        int start = 0;

        while (j < m) {

            // Step 1: Calculation
            // Include the current character in the window
            if (mp[s[j]] > 0) {
                count--;
            }

            mp[s[j]]--;

            // Step 2: Window condition is invalid
            // We have not included all required characters yet
            if (count > 0) {
                j++;
            }

            // Step 3: Window condition is valid
            // All characters of t are present in the window
            else if (count == 0) {

                // Try to minimize the window
                while (count == 0) {

                    // Step 3.1: Calculate the answer
                    if (j - i + 1 < minLen) {
                        minLen = j - i + 1;
                        start = i;
                    }

                    // Step 3.2: Remove the leftmost character
                    mp[s[i]]++;

                    // If frequency becomes positive,
                    // we have removed a required character
                    if (mp[s[i]] > 0) {
                        count++;
                    }

                    i++;
                }

                // Step 3.3: Move j forward
                j++;
            }
        }

        // Step 4: Return the minimum window
        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};

int main() {
    Solution obj;

    string s = "ADOBECODEBANC";
    string t = "ABC";

    cout << obj.minWindow(s, t) << endl;

    return 0;
}
