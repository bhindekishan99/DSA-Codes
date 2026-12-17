/*
Problem: Maximum Number of Toys You Can Pick - so this like largest subsring having atmost 2 distinct chars

You are given a string s, where each character represents a type of toy.

You are allowed to pick toys from a continuous segment of the string, subject to the following conditions:
1. You must pick toys in consecutive order. You cannot skip any toy.
2. You can pick at most 2 distinct types of toys.
3. You can pick any number of toys of each allowed type.
Return the maximum number of toys you can pick while satisfying these conditions.
Examples
Example 1:
Input: s = "abaccab"

Output: 4

Explanation:
The longest valid substring is "acca".
It contains only two distinct characters: 'a' and 'c'.
Its length is 4.


Example 2:
Input: s = "aaaa"

Output: 4

Explanation:
The entire string contains only one distinct character.
Therefore, all 4 toys can be picked.


Example 3:
Input: s = "abcabc"

Output: 2

Explanation:
The longest valid substring is "ab", "bc", or "ca".
Each contains at most two distinct characters.


Constraints
- \(1 \leq s.length \leq 10^5\)
- s consists of English alphabet characters.
Function Signature
int totalFruit(string s);


Your task: Implement the function to return the maximum number of consecutive toys that can be picked while containing at most two distinct types.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // T.C: O(N), each character is added and removed at most once
    // S.C: O(1), at most 3 distinct characters in the map (2 + 1 temporarily)

    int totalFruit(string s) {
        int n = s.size();

        int i = 0, j = 0;
        int ans = 0;

        unordered_map<char, int> mp;

        while (j < n) {

            // Step 1: Calculation
            mp[s[j]]++;

            // Step 2: Window condition is smaller than or equal to 2
            if (mp.size() <= 2) {
                ans = max(ans, j - i + 1);
                j++;
            }

            // Step 3: Window condition is greater than 2
            else if (mp.size() > 2) {

                // Shrink the window until distinct characters become <= 2
                while (mp.size() > 2) {
                    mp[s[i]]--;

                    if (mp[s[i]] == 0) {
                        mp.erase(s[i]);
                    }

                    i++;
                }

                // Window is now valid
                ans = max(ans, j - i + 1);

                j++;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    string s = "abaccab";

    cout << obj.totalFruit(s) << endl;

    return 0;
}

