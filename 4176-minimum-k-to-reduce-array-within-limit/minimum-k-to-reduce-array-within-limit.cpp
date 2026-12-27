class Solution {
public:
    int minimumK(vector<int>& nums) {
        int n = (int) nums.size();
        auto ok = [&](long long K) -> bool{
            long long total = 0;
            for(auto u : nums){
                total += (u + K - 1) / K;
            }

            return total <= K * K;
        };

        long long lo = 1;
        long long hi = 1e9;
        while(lo < hi){
            long long mid = (lo + hi) / 2;
            if(ok(mid)){
                hi = mid;
            }

            else {
                lo = mid + 1;
            }
        }

        return (int)lo;
    }
};