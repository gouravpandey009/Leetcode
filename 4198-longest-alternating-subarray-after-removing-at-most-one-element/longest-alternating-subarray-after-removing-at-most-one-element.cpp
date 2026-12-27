class Solution {
public:
    vector<int> arr;
    int n;
    vector<vector<array<int, 2>>> dp;

    int solve(int idx, int isUp, int skipped) {
        if (idx >= n - 1) return 0;

        int& memo = dp[idx][isUp][skipped]; 
        if (memo != -1) return memo;

        int res = 0;

        if (isUp) {
            if (arr[idx + 1] > arr[idx]) {
                res = max(res, 1 + solve(idx + 1, 0, skipped));
            }
        } else {
            if (arr[idx + 1] < arr[idx]) {
                res = max(res, 1 + solve(idx + 1, 1, skipped));
            }
        }

        if (!skipped && idx + 2 < n) {
            if (isUp) {
                if (arr[idx + 2] > arr[idx]) {
                    res = max(res, 1 + solve(idx + 2, 0, 1));
                }
            } else {
                if (arr[idx + 2] < arr[idx]) {
                    res = max(res, 1 + solve(idx + 2, 1, 1));
                }
            }
        }

        return memo = res;
    }

    int longestAlternating(vector<int>& nums) {
        arr = nums;
        n = nums.size();
        if (n == 0) return 0;

        dp.assign(n, vector<array<int, 2>>(2, {-1, -1}));

        int maxLen = 1;
        for (int i = 0; i < n; i++) {
            int startUp = 1 + solve(i, 1, 0);
            int startDown = 1 + solve(i, 0, 0);
            maxLen = max({maxLen, startUp, startDown});
        }
        return maxLen;
    }
};