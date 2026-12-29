class Solution {
public:
    int findMaxVal(int n, vector<vector<int>>& restrictions, vector<int>& diff) {
        vector<int> l(n , 1e6);
        vector<int>r(n , 1e6);
        vector<int>ub(n , 1e6);

        for(auto i : restrictions){
            int idx = i[0];
            int maxVal = i[1];
            l[idx] = maxVal;
            r[idx] = maxVal;
            ub[idx] = maxVal;
        }

        l[0] = 0;
        r[0] = 0;
        ub[0] = 0;

        for(int i = 0 ; i <= n - 2 ; i++){
            l[i + 1] = min(l[i] + diff[i] , l[i + 1]);
        }

        for(int i = n - 2 ; i >= 0 ; i--){
            r[i] = min(r[i + 1] + diff[i] , r[i]);
        }

        for(int i = 0 ; i < n; i++){
            ub[i] = min(l[i] , r[i]);
        }

        int maxi = 0;
        for(auto i : ub){
            maxi = max(i , maxi);
        }

        return maxi;
    }
};