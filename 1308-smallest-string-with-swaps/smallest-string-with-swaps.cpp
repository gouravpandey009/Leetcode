class Solution {
    vector<int> parent, size;
    int find(int x){
        if(parent[x] == x)
        return x;

        return parent[x] = find(parent[x]);
    }


    void unite(int a , int b){
        a = find(a);
        b = find(b);

        if(a == b)
        return;

        if(size[a] < size[b])
        swap(a , b);

        parent[b] = a;
        size[a] += size[b];
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        size.assign(n , 1);

        for(int i = 0 ; i < n ; i++){
            parent[i] = i;
        }

            for(auto &p : pairs){
                unite(p[0] , p[1]);
            }

            unordered_map<int , vector<char>> groups;

            for(int i = 0 ; i < n ; i++){
                int root = find(i);
                groups[root].push_back(s[i]);
            }


            for(auto &it : groups){
                auto &chars = it.second;
                sort(chars.begin(), chars.end() , greater<char>());
            }

            unordered_map<int,int> index;
            for(int i = 0 ;i < n ; i++){
                int root = find(i);

                s[i] = groups[root].back();
                groups[root].pop_back();
            }

            return s;



        }
};