class Solution {
public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        int n = static_cast<int>(nums.size());
        vector<long long> a(n + 2 , 0) , b(n + 2 , 0);

        auto add = [&](vector<long long>& bit , int idx , long long val){
            for(int j = idx ; j <= n ; j += j & -j){
                bit[j] += val;
            }
        };

        auto query = [&](const vector<long long>& bit , int idx) -> long long {
            long long s = 0;
            for(int j = idx ; j > 0 ; j -= j & -j){
                s += bit[j];
            }

            return s;
        };


        for(int i = 0 ; i < n ; i++){
            add(a , i + 1 , nums[i]);
            add(b , i + 1 , static_cast<long long>(i + 1) * nums[i]);
        }

        vector<long long> ans;
        ans.reserve(queries.size());

        for(const auto& q : queries){
            if(q[0] == 1){
                int k = q[1];
                long long dx = static_cast<long long>(q[2] - nums[k]);
                nums[k] = q[2];
                add(a , k + 1 , dx);
                add(b , k + 1 , static_cast<long long>(k + 1) * dx);
            }

            else{
                int k = q[1];
                int l = q[2];
                long long x = query(a , l + 1) - query(a , k);
                long long y = query(b , l + 1) - query(b , k);
                ans.push_back(y - static_cast<long long>(k) * x);
            }
        }

        return ans;
    }
};