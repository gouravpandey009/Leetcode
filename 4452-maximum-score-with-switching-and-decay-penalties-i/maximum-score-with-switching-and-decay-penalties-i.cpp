class Solution {
public:
    long long fun(int& n , int step , int curr , int prev,
    vector<vector<int>>& events , vector<vector<int>>& transitonCost, 
    vector<int>& decay, vector<vector<vector<long long>>>& dp){
        if(step >= n){
            return 0;
        }

        long long &res = dp[step][curr][3 + prev];
        if(res != LLONG_MIN){
            return res;
        }

        long long ans = 0;
        ans += events[step][curr];
        if(prev < 0){
            ans -= transitonCost[-prev - 1][curr];
        }

        else if(prev > 0){
            ans -= 1LL * decay[curr] * prev;
        }

        long long tans = LLONG_MIN;
        for(int f = 0 ; f < 3 ; f++){
            int next = -(curr + 1);
            if(curr == f){
                if(prev == 0 || prev < 0){
                    next = 1;
                }

                else {
                    next = prev + 1;
                }
            }

            long long zero =
            fun(n , step + 1 , f ,next , events ,transitonCost, decay , dp);
            tans = max(tans , zero);
        }

        return res = ans + tans;
    }

    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        vector<vector<vector<long long>>> dp(n , 
            vector<vector<long long>>(3 , vector<long long>(n + 4 , LLONG_MIN)));

            long long z = fun(n , 0 , 0 , 0 , events , transitionCost , decay , dp); 
             long long o = fun(n , 0 , 1 , 0 , events , transitionCost , decay , dp); 
              long long t = fun(n , 0 , 2 , 0 , events , transitionCost , decay , dp); 
        
        return max({z , o , t});
    }
};