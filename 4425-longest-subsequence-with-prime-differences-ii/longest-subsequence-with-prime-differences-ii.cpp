class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int mx = *max_element(nums.begin() , nums.end());
        int mn = *min_element(nums.begin() , nums.end());
        int limit = mx - mn;

        vector<bool> prime(limit + 1 , true);
        prime[0] = false;

        if(limit >= 1)
        prime[1] = false;

        for(int i = 2 ; i <= limit / i ; i++){
            if(prime[i]){
                for(int j = i * i ; j <= limit ; j += i){
                    prime[j] = false;
                }
            }
        }

        vector<int> dp(n , 1);
        int res = 1;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < i ; j++){
                int diff = abs(nums[i] - nums[j]);
            if(prime[diff]){
                dp[i] = max(dp[i] , dp[j] + 1);
            }
        }

        res = max(res , dp[i]);

    }

        return res;
        
    }
    
};