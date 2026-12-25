class Solution {
public:
    double solve(int l , int r , vector<int>& nums){
        if(l == r)
        return 1.0;
        int mid = (l + r) / 2;
        int len = r - mid;

        double ans = solve(l , mid ,nums) + solve(mid + 1, r , nums);
        
        vector<int> mx(len + 1) , mn(len + 1);
        vector<double> sumMin(len + 1 , 0);
        vector<double> sumMax(len + 1, 0);
        vector<double> sumRatio(len + 1, 0);

        for(int i = 1 ; i <= len ; i++){
            int x = nums[mid + i];

            mx[i] = (i == 1) ? x : max(mx[i - 1] , x);
            mn[i] = (i == 1) ? x : min(mn[i - 1] , x);

            sumMin[i] = sumMin[i - 1] + 1.0 / mn[i];
            sumMax[i] = sumMax[i - 1] + mx[i];
            sumRatio[i] = sumRatio[i - 1] + (double) mx[i] /mn[i];
        }

        int leftMax = 0 , leftMin = INT_MAX;
        int p = 0 , q = 0;

        for(int i = mid ; i >= l ; i--){
            leftMax = max(leftMax , nums[i]);
            leftMin = min(leftMin , nums[i]);

            while(p < len&&mx[p + 1] <= leftMax) p++;
            while(q < len &&mn[q + 1] >= leftMin)q++;

            int low = min(p , q);
            int high = max(p , q);
            ans += low*((double) leftMax /leftMin);
            if(p > q){
                ans += leftMax * (sumMin[p] - sumMin[q]);
            }

            else{
                ans += (sumMax[q] - sumMax[p]) / leftMin;
            }
            ans += sumRatio[len] - sumRatio[high];
        }
        return ans;
    }
    double extremumRatioSum(vector<int>& nums) {
        return solve(0 , nums.size() - 1, nums);
    }
};