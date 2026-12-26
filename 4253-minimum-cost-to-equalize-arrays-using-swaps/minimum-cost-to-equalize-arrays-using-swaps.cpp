class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> fq1 , fq2 , fq3;

        for(auto x : nums1){fq1[x]++;
        fq3[x]++;
        }

        for(auto x : nums2){
            fq2[x]++ ;
            fq3[x]++;
        }

        int diff = 0 ; int ans = 0;
        for(auto it : fq3){
            int freq = it.second;
            freq /= 2;

            int x1 = fq1[it.first];
            if(x1 == freq)continue;

            diff+= (x1 - freq);
            ans += abs(x1 - freq);
        }

        if(diff == 0)
        return ans/2;

        return -1;
    }
};