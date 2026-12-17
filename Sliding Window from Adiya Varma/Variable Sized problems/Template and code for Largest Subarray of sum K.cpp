// Largest Subarray of Sum K
class Solution {
public:

    // T.C: O(N), each element is added and removed at most once
    // S.C: O(1), only variables are used

    int slidingWindow(vector<int>& arr, int k) {

        int n = arr.size();

        int i = 0, j = 0;
        int ans = 0;

        // Maintain the calculation for the current window
        long long calculation = 0;

        while (j < n) {

            // Step 1: Calculation
            // Include the current element in the window
            calculation += arr[j];

            // Step 2: Window condition is smaller than k
            if (calculation < k) {
                j++;
            }

            // Step 3: Window condition is equal to k
            else if (calculation == k) {

                // Step 3.1: Calculate the answer
                ans = max(ans, j - i + 1);

                // Step 3.2: Move j forward to search for more candidates
                j++;
            }

            // Step 4: Window condition is greater than k
            else if (calculation > k) {

                // Step 4.1: Shrink the window until condition becomes valid
                while (calculation > k) {

                    // Remove the outgoing element from calculation
                    calculation -= arr[i];

                    // Move the starting pointer forward
                    i++;
                }

                // Step 4.2: Check if sum becomes equal to k after shrinking
                if (calculation == k) {

                    // Calculate the current window size
                    ans = max(ans, j - i + 1);
                }

                // Step 4.3: Move j forward to search for more candidates
                j++;
            }
        }

        return ans;
    }
};
