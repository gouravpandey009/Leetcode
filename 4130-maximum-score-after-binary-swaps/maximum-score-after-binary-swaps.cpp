class Solution {
public:
    long long maximumScore(vector<int>& nums, string s) {
        int n = nums.size();
        vector<int>pos;
        for(int i  = 0 ; i < n; i++){
            if(s[i] == '1')pos.push_back(i);
        }

        if(pos.empty())
        return 0;

        priority_queue<int>pq;
        int idx = 0;
        long long ans = 0;

        for(int i = 0 ; i < n ; i++){
            pq.push(nums[i]);
            if(i == pos[idx]){
                ans += pq.top();
                pq.pop();
                idx++;
            }
            if(idx == pos.size())
            break;
        }

        return ans;
    }
};