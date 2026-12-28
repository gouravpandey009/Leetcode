class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        vector<array<long long, 3>> prev;
        long long ans = 0;
        for(int x : nums){
            vector<array<long long, 3>> curr;

            curr.push_back({x , x , 1});

            for(auto [g , a , cnt] : prev){
                long long ng = gcd(g , (long long) x);
                long long na = a & x;

                if(curr.back()[0] == ng &&
                curr.back()[1] == na){
                    curr.back()[2] += cnt;
                }
                else{
                    curr.push_back({ng ,na, cnt});
                }
            }

            for(auto [g , a, cnt] : curr){
                if(g == a){
                    ans += cnt;
                }
            }

            prev = move(curr);
        }

        return ans;
    }
};