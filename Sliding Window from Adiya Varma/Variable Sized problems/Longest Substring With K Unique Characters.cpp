#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // T.C: O(N), each character is added and removed at most once
    // S.C: O(K), unordered_map stores at most K + 1 distinct characters

    int longestKSubstr(string &s, int k) {

        int n = s.size();

        int i = 0, j = 0;

        unordered_map<char, int> mp;

        int maxi = -1;

        while (j < n) {

            // Step 1: Calculation
            // Add the current character to the frequency map
            mp[s[j]]++;

            // Step 2: Window condition is smaller than k
            // We need exactly k unique characters
            if (mp.size() < k) {
                j++;
            }

            // Step 3: Window condition is equal to k
            else if (mp.size() == k) {

                // Step 3.1: Calculate the current window size
                int len = j - i + 1;

                // Step 3.2: Update the maximum length
                maxi = max(maxi, len);

                // Step 3.3: Move j forward to search for more candidates
                j++;
            }

            // Step 4: Window condition is greater than k
            else if (mp.size() > k) {

                // Step 4.1: Shrink the window until unique characters <= k
                while (mp.size() > k) {

                    // Remove the outgoing character from the frequency map
                    mp[s[i]]--;

                    // If frequency becomes zero, remove the character
                    if (mp[s[i]] == 0) {
                        mp.erase(s[i]);
                    }

                    // Move the starting pointer forward
                    i++;
                }

                // Step 4.2: Check if the current window has exactly k unique characters
                if (mp.size() == k) {

                    // Calculate the current window size
                    int len = j - i + 1;

                    // Update the maximum length
                    maxi = max(maxi, len);
                }

                // Step 4.3: Move j forward to search for more candidates
                j++;
            }
        }

        return maxi;
    }
};

int main() {

    Solution obj;

    string s = "aabacbebebe";
    int k = 3;

    cout << obj.longestKSubstr(s, k) << endl;

    return 0;
}
