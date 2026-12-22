class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0 , run = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(i > 0 && nums[i] == nums[i - 1])
            run++;
            else run = 1;
            ans += run;
        }

        return ans;
    }
};