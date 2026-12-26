class Solution {
public:
    vector<long long> minTimeMaxPower(int n, vector<vector<int>>& edges, int power, vector<int>& cost, int source, int target) {
        
        vector<vector<pair<int,int>>>g(n);
        for(auto &e : edges)
        g[e[0]].push_back({e[1] , e[2]});
        
        priority_queue<array<long long, 3> , vector<array<long long, 3>> , greater<>>q;
        vector<int>mp(n , -1);
        q.push({0 , -power , source});
        while(!q.empty()){
            auto[t , p , u] = q.top();
            q.pop();
            if(-p <= mp[u])continue;
            mp[u] = -p;
            if(u == target) return{t , -p};
            if(-p < cost[u]) continue;
            for(auto & [v , w] : g[u]){
                q.push({t + w , (p + cost[u]) , v});
            }
        }
        return {-1 , -1};
    }
};