class Solution {
public:
    typedef long long ll;
    long long maxRevenue(vector<int>& pos, vector<int>& revenue, int gap, int boost) {

        int n = pos.size();
        vector<ll> dp0(n + 1, 0), dp1(n + 1, -1e18), dig(n + 1, -1e18);
        int g1 = 0, g2 = 0;

        for (int i = 0; i < n; i++) {
            while (pos[i] - pos[g1] >= gap) g1++;
            while (pos[i] - pos[g2] >= 2LL * gap) g2++;

        
            dp0[i + 1] = max(dp0[i], revenue[i] + dp0[g1]);
            dp1[i + 1] = max(dp1[i], revenue[i] + max(dp1[g1], dig[g2]));
            dig[i + 1] = max(dig[i], 1LL * boost * revenue[i] + dp0[g2]);
        }

        return max({dp0[n], dig[n], dp1[n]});
    }
};