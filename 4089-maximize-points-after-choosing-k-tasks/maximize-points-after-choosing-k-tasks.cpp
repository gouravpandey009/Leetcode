class Solution {
public:
    long long maxPoints(vector<int>& tq1, vector<int>& tq2, int k) {
        int n = (int)tq1.size();
        vector<int>v;
        for(int i = 0 ; i < n; i++){
            v.push_back(i);
        }

        sort(v.begin() , v.end() , [&](const int &i , const int &j){
            return (tq1[i] - tq2[i]) > (tq1[j] - tq2[j]);
        });

        long long ans = 0;
        for(int i = 0 ; i < k ; i++){
            ans += tq1[v[i]];
        }

        for(int i = k ; i < n; i++){
            ans += max(tq1[v[i]] , tq2[v[i]]);

        }

        return ans;
    }
};