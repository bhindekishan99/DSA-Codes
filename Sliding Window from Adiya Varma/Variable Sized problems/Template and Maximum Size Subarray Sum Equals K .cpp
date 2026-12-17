//Variable Size Sliding Window – Maximum Size Subarray Sum Equals K.

class Solution {
public:

    // T.C: O(N), if each element is added and removed at most once
    // S.C: O(1), excluding additional data structures

    int slidingWindow(vector<int>& arr) {

        int n = arr.size();

        int i = 0, j = 0;
        int ans = 0;

        while (j < n) {

            // Step 1: Perform calculation when expanding the window
            // Add arr[j] to the current window

            // Step 2: If the window becomes invalid, shrink it
            while (/* window is invalid */) {

                // Remove arr[i] from the current window

                i++;
            }

            // Step 3: If the window satisfies the required condition
            // Update the answer

            // Step 4: Expand the window
            j++;
        }

        return ans;
    }
};



#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // T.C: O(N), each element is added and removed at most once
    // S.C: O(1), only variables are used

    int longestSubarray(vector<int>& arr, int k) {

        int n = arr.size();

        int i = 0, j = 0;

        long long sum = 0;

        int maxi = 0;

        while (j < n) {

            // Step 1: Calculation
            // Add the current element to the window sum
            sum += arr[j];

            // Step 2: If sum is greater than k,
            // shrink the window from the left
            while (i <= j && sum > k) {

                // Remove the outgoing element from the sum
                sum -= arr[i];

                // Move the starting pointer forward
                i++;
            }

            // Step 3: Check if the current window sum equals k
            if (sum == k) {

                // Step 3.1: Calculate the current window size
                int len = j - i + 1;

                // Step 3.2: Update the maximum length
                maxi = max(maxi, len);
            }

            // Step 4: Expand the window
            j++;
        }

        return maxi;
    }
};

int main() {

    Solution obj;

    vector<int> arr = {4, 1, 1, 1, 2, 3, 5};

    int k = 5;

    cout << obj.longestSubarray(arr, k) << endl;

    return 0;
}
