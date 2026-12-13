class Solution {
public:

    bool canSplit(vector<int>& nums , int k , long long limit){
        int parts  = 1;
        long long sum = 0;

        for(int i = 0 ; i < nums.size() ; i++){
            //if adding current element exceeds the limit , start a new subarry

            if(sum + nums[i] > limit){
                parts++;
                sum = nums[i];
            }

            else {
                sum += nums[i];
            }
        }

        return parts <= k;
    }


    int splitArray(vector<int>& nums, int k) {
        //min possible answer = largest element

        long long low = *max_element(nums.begin() , nums.end());

        //max possible answer = sum of all elements
        long long high = 0;

        for(int x : nums){
            high += x;
        }

        //binary search on answer
        while(low < high){
            long long mid = low + (high - low) / 2;

            //check whether current max sum is possible

            if(canSplit(nums , k ,mid)){
                //possible : try to find a smaller answer
                high = mid;
            }

            else {
                //not possible :increase the max sum

                low = mid + 1;
            }
        }

        return low;
    }
};