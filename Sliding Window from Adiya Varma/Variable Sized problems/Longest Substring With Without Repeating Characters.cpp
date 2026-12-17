
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // T.C: O(N), each character is added and removed at most once
    // S.C: O(min(N, charset)), for storing character frequencies

    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        int i = 0, j = 0;
        int ans = 0;

        unordered_map<char, int> mp;

        while (j < n) {

            // Step 1: Calculation
            mp[s[j]]++;

            // Step 2: Window condition is valid (no repeating characters)
            if (mp[s[j]] == 1) {
                ans = max(ans, j - i + 1);
                j++;
            }

            // Step 3: Window condition is invalid (repeating character)
            else if (mp[s[j]] > 1) {

                // Shrink the window until there are no repeating characters
                while (mp[s[j]] > 1) {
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

    string s = "abcabcbb";

    cout << obj.lengthOfLongestSubstring(s) << endl;

    return 0;
}
