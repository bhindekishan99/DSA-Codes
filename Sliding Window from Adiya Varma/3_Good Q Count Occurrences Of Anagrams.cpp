/*
Given a word pat and a text txt. Return the count of the occurrences of anagrams of the word in the text.

Example 1:

Input: txt = "forxxorfxdofr", pat = "for"
Output: 3
Explanation: for, orf and ofr appears in the txt, hence answer is 3.
Input: txt = "aabaabaa", pat = "aaba"
Output: 4
Explanation: aaba is present 4 times in txt.
*/

class Solution {
public:

    // Step 1: Compare the frequency of characters in both arrays
    bool compare(vector<int> &a, vector<int> &b) {

        for (int i = 0; i < 26; i++) {
            if (a[i] != b[i]) {
                return false;
            }
        }

        return true;
    }

    // T.C: O(N + K)
    // S.C: O(1), since both frequency arrays have a fixed size of 26
    int search(string &pat, string &txt) {

        int n = txt.size();
        int k = pat.size();

        // Step 2: Store the frequency of characters in the pattern
        vector<int> patMap(26, 0);

        for (char c : pat) {
            patMap[c - 'a']++;
        }

        // Step 3: Initialize the frequency array for the current window
        vector<int> txtMap(26, 0);

        int i = 0, j = 0;
        int count = 0;

        while (j < n) {

            // Step 4: Calculation
            // Add the current character to the window frequency
            txtMap[txt[j] - 'a']++;

            // Step 5: Window size is smaller than k
            if (j - i + 1 < k) {
                j++;
            }

            // Step 6: Window size is equal to k
            else if (j - i + 1 == k) {

                // Step 6.1: Check if the current window is an anagram
                if (compare(txtMap, patMap)) {
                    count++;
                }

                // Step 6.2: Remove the outgoing character from the window
                txtMap[txt[i] - 'a']--;

                // Step 6.3: Slide the window forward
                i++;
                j++;
            }
        }

        return count;
    }
};
