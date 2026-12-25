class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans = 0;
        unordered_map<int,int>m;
        for(int i = 0 ; i < nums.size() ; i++){
            if(m.count(nums[i]) > 0)
            ans++;
            m [nums[i]] = i;
        }

        return ans;
    }
};