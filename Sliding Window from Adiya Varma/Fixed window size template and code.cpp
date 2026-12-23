/*
1. Problem statement
Given an integer array arr and an integer k, find the maximum sum of any contiguous subarray of size exactly k.
*/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // T.C: O(N), each element is added and removed at most once
    // S.C: O(1), only variables are used

    int maximumSumSubarray(vector<int>& arr, int k) {
        int n = arr.size();

        int i = 0, j = 0;

        int sum = 0;
        int maxi = INT_MIN;

        while (j < n) {

            // Step 1: Calculation
            sum += arr[j];

            // Step 2: Window size is smaller than k
            if (j - i + 1 < k) {
                j++;
            }

            // Step 3: Window size is equal to k
            else if (j - i + 1 == k) {

                // Step 3.1: Calculate the answer
                maxi = max(maxi, sum);

                // Step 3.2: Slide the window
                // Remove the leftmost element
                sum -= arr[i];

                // Move both pointers forward
                i++;
                j++;
            }
        }

        return maxi;
    }
};

int main() {
    Solution obj;

    vector<int> arr = {2, 1, 5, 1, 3, 2};
    int k = 3;

    cout << obj.maximumSumSubarray(arr, k) << endl;

    return 0;
}
