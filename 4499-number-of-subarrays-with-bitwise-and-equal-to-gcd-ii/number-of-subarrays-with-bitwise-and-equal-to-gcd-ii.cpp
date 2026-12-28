class Solution {
public:
    vector<long long> countSubarrays(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int q = queries.size();
        vector<vector<pair<int, int>>> qs(n + 1);
        for(int i = 0 ; i < q ; i++){
            qs[queries[i][1] + 1].push_back({queries[i][0] + 1, i});
        }

        vector<long long> b1(n + 2 , 0) , b2(n + 2,0);
        auto add = [&](vector<long long>& b , int i ,long long v){
            for(; i <= n ; i += i & -i) 
            b[i] += v;
        };

        auto rangeAdd = [&](int l , int r , long long v){
            add(b1 , l, v);
            add(b1 , r + 1 , -v);
            add(b2 ,l ,  v * (l - 1));
            add(b2 , r + 1 , -v * r);
        };

        auto sum = [&](vector<long long>& b , int i){
            long long s = 0;
            for(; i > 0 ; i -= i & -i) s += b[i];
            return s;
        };

        auto pref = [&](int i){
            return sum(b1 , i) * i - sum(b2 , i);
        };

        vector<long long> ans(q);
        vector<array<int, 4>> curr , nxt;
        for(int r = 1 ; r <= n ; r++){
            int x = nums[r - 1];
            nxt.clear();
            nxt.push_back({x , x, r , r});
            for(auto& p : curr){
                int a = p[0] & x;
                int g = gcd(p[1] , x);
                if(nxt.back()[0] == a && nxt.back()[1] == g){
                    nxt.back()[2] = p[2];
                }

                else {
                    nxt.push_back({a , g , p[2] , p[3]});
                }
            }

            for(auto& p : nxt){
                if(p[0] == p[1]){
                    rangeAdd(p[2] , p[3] , 1);
                }
            }

            for(auto& [l , id] : qs[r]){
                ans[id] = pref(r) - pref(l - 1);
            }

            curr.swap(nxt);
        }

        return ans;
    }
};