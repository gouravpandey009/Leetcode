class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size() , m = pre.size();
        string st , t;
        for(int i = 0 ; i < n ; i++){
            st += char('0' + nums[i]);
            t += char('0' + i);
        }

        unordered_map<string, int> dist;
        priority_queue<pair<int,string> , vector<pair<int , string>> , greater<>>pq;
        dist[st]=0;
        pq.emplace(0 , st);

        while(!pq.empty()){
            auto[d , cur] = pq.top();
            pq.pop();
            if(cur == t) return d;
            if(d > dist[cur])continue;

            for(int i = 0 ; i < m ; i++){
                string next = cur;
                reverse(next.begin() , next.begin() + pre[i]);
                int nd = d + cost[i];

                if(!dist.count(next) || nd < dist[next]){
                    dist[next] = nd;
                    pq.emplace(nd , next);
                }
            }
        }

        return -1;
    }
};