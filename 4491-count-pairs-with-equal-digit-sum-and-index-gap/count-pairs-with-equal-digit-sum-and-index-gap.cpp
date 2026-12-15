class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int>digitSum;
        for(int i = 0 ; i < nums.size() ; i++){
            int temp = nums[i];
            int sum = 0;
            while(temp != 0){
                sum += temp % 10;
                temp /= 10;
            }

            digitSum.push_back(sum);
        }

        unordered_map<int , int>m;
        long long ans = 0;
        for(int j = d ; j < nums.size() ; j++){
            m[digitSum[j - d]]++;
            ans += m[digitSum[j]];
        }

        return ans;
    }
};