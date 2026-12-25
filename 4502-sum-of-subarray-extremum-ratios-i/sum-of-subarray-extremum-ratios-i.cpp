class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        const int n = nums.size();
        for(int l = 0 ; l < n; l++){
            ans += 1.0;
            int mx = nums[l] , mn = nums[l];
            for(int r = l + 1; r < n ; r++){
                mx = max(mx , nums[r]);
                mn = min(mn , nums[r]);
                ans += (double)mx/mn;
            }
        }

        return ans;
    }
};