class Solution {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        vector<pair<int,int>>v;
        for(int i : nums){
            int n = 0 , val = i;
            while(val > 0){
                n = (n << 1) | (val & 1);
                val = val >> 1;
            }
            v.push_back({n , i});
        }

        sort(v.begin() , v.end());
        vector<int>ans;
        for(auto i : v){
            ans.push_back(i.second);
        }

        return ans;
    }
};