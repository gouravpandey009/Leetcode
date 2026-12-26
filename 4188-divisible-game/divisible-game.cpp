class Solution {
public:
    using ll = long long ;

    int divisibleGame(vector<int>& A) {
        int n = A.size() , mx = 0 , mod = 1e9 + 7;
        unordered_set<int>divs;
        for(int &a : A){
            int num = a;
            for(int d = 1 ; d * d <= num ; ++d){
                if(num % d == 0){
                    if(d != 1)
                    divs.insert(d);
                    if(num/d != d)
                    divs.insert(num / d);
                }
            }
            mx = max(mx , a);
        }

        vector<int>div(begin(divs), end(divs));
        sort(begin(div) , end(div));
        ll best = -1LL * mx , best_k = 2;
        for(int &k : div){
            ll cur = -1e17;
            for(int &a : A) {
                ll val = (a % k == 0 ? a : -1LL * a);
                cur = max(val , cur + val);
                if(cur > best)
                best = cur , best_k = k;
            }
        }

        ll res = ((best%mod) + mod)%mod;
        res = res * best_k%mod;
        return res;
    }
};