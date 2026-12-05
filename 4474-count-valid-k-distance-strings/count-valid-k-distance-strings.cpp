class Solution {
public:
    int countValidStrings(int n, int k) {
        long long MOD = 1e9 + 7;
        long long ans = 1;

        for(int i = 1 ; i <= k ; i++)
        ans = (ans * 26) % MOD;
        int cnt = n - k;
        for(int i  = 1 ; i <= cnt ; i++)
        ans = (ans * 25) % MOD;
        return ans;
    }
};