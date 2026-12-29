class Solution {
public:
    int minLength(vector<int>& nums, int k) {
        int n = nums.size();
        int mp[100001];
        memset(mp , 0 , sizeof mp);

        int j = 0;
        int res = INT_MAX;
        int sum = 0;
        for(int i = 0 ; i < n ; i++){
            if(mp[nums[i]] == 0) sum += nums[i];
            mp[nums[i]]++;

                while(j <= i && sum >= k){
                    mp[nums[j]]--;
                    if(mp[nums[j]] == 0) 
                    sum -= nums[j];

                    res = min(res , i - j + 1);
                    j++;
                }
            }

            return res == INT_MAX ? -1 : res;
        }

};