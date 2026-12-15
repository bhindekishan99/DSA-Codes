
#include <bits/stdc++.h>
using namespace std;

vector<int> firstNegativeInteger(vector<int>& arr, int k) {
    int n = arr.size();

    queue<int> q;  // Stores indices of negative numbers
    vector<int> ans;

    int i = 0, j = 0;

    while (j < n) {

        // Step 1: Calculation
        // If current element is negative, store its index in queue
        if (arr[j] < 0) {
            q.push(j);
        }

        // Step 2: Window size is smaller than k
        // Expand the window by moving j forward
        if (j - i + 1 < k) {
            j++;
        }

        // Step 3: Window size is equal to k
        else if (j - i + 1 == k) {

            // Step 3.1: Find the answer for the current window
            // Front of queue contains the first negative element
            if (q.empty()) {
                ans.push_back(0);
            } else {
                ans.push_back(arr[q.front()]);
            }

            // Step 3.2: Remove the outgoing element
            // If the first negative element is at index i,
            // it is going outside the current window
            if (!q.empty() && q.front() == i) {
                q.pop();
            }

            // Step 3.3: Slide the window forward
            i++;
            j++;
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};
    int k = 3;

    vector<int> ans = firstNegativeInteger(arr, k);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
