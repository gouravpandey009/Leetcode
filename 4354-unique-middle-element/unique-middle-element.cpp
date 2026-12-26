class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int middle = nums.size() / 2;
        int left = middle - 1;
        int right = middle + 1;
        while(left >= 0){
            if(nums[left] == nums[middle] || nums[right] == nums[middle]){
                return false;
            }
            left--;
            right++;
        }
        return true;
    }
};