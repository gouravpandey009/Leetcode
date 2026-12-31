class Solution {
public:
    vector<int> minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n);
        for(int i = 0 ; i < n ; i++){
            int k = 0;
            while(true){
                if(isPalindrome(nums[i] - k)){
                    ans[i] = k;
                    break;
                } 
                else if(isPalindrome(nums[i] + k)){
                    ans[i] = k;
                    break;
                }

                k++;
            }
        }

        return ans;
    }

    private:
        bool isPalindrome(int x){
            string s;
            while(x > 0){
                s.push_back((x & 1) ? '1' : '0');
                x >>= 1;
            }

            int start = 0 , end = (int)s.size() - 1;
            while(start < end){
                if(s[start] != s[end])
                return false;
                start++;
                end--;
            }

            return true;
        }
};