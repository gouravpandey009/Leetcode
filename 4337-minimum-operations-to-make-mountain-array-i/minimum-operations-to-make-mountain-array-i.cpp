class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        if(n == 1 || n == 2) return -1;
        int ans = 1e9;

        auto fun = [&](vector<int>& a) -> vector<vector<int>>{
            vector dp = vector(n + 1 , vector<int>(2501 , 1e8));
            for(int i = 1 ; i <= n ; i++){
                int mn = 1e8;
                for(int l = 1 ; l < i ; l++)
                mn = min(mn , dp[i - 1][l]);
                if(i == 1) mn = 0;
                for(int l = i ; l <= 2500 ; l++){
                    dp[i][l] = abs(a[i - 1] - l) + mn;
                    mn = min(mn , dp[i - 1][l]);
                }
            }
            return dp;
        };

        auto dp1 = fun(nums);
        reverse(nums.begin() , nums.end());
        auto dp2 = fun(nums);
        reverse(nums.begin() , nums.end());
        for(int i = 2 ; i < n ; i++){
            for(int l = i ; l <= 2500; l++){
                ans = min(ans , dp1[i][l] + dp2[n - i + 1][l] - abs(nums[i - 1] - l));
            }
        }

        return ans;
    }
};