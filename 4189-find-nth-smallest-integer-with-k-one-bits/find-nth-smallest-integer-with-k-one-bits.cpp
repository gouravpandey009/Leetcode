class Solution {
public:
    long long nthSmallest(long long n, int k) {
        long long c[60][60] = {0};
        for(int i = 0 ; i < 60 ; i++){
            c[i][0] = 1;
            for(int j = 1 ; j <= i ; ++j)
            c[i][j] = c[i - 1][j - 1] + c[i - 1][j];
        }

        long long ans = 0;
        for(int i = 50 ; i >= 0 && k > 0 ; i--){
            if(n > c[i][k]){
                n -= c[i][k];
                ans |= (1LL << i);
                k--;
            }
        }

        return ans;
    }
};