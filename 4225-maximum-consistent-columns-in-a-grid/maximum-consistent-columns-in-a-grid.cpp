class Solution {
public:
    int maxConsistentColumns(vector<vector<int>>& grid, int limit) {
        int m = grid.size();
        int n = grid[0].size();

        vector<int>dp(n , 1);
        int ans = 1;
        for(int j = 0 ; j < n ; j++){
            for(int prevCol = 0 ; prevCol < j ; prevCol++){
                int valid = true;
                for(int i = 0 ; i < m ; i++){
                    if(abs(grid[i][prevCol] - grid[i][j]) > limit){
                        valid = false;
                        break;
                    }
                }

                if(valid)dp[j] = max(dp[j] , dp[prevCol] + 1);
            }
            ans = max(ans , dp[j]);
        }
        return ans;
    }
};