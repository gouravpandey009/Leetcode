class Solution {
public:
    int mod = 1e9 + 7;
    vector<vector<int>>dp;
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        dp.resize(n , (vector<int>(102 , -1)));
        long long ans = 0;
        for(int i = 1 ; i <= nums[0] ; i++){
            ans = (ans + solve(nums , 1, i))%mod;
        }

        return ans;
    }

    int solve(vector<int>& nums , int i , int pre){
        if(i >= nums.size()) return 1;

        if(dp[i][pre]  != -1)
        return dp[i][pre];

        long long ga = 0;
        if(pre <= nums[i] && pre >= 1)
        ga = solve(nums , i + 1, pre);
        if(pre + 1 <= nums[i] && pre +1 >= 1)
        ga += solve(nums, i  + 1 , pre + 1);
        if(pre - 1 >= 1 && pre - 1 <= nums[i])
        ga += solve(nums , i + 1 , pre - 1);

        return dp[i][pre] = ga % mod;
    }
};