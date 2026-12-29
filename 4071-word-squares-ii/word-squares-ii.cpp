class Solution {
public:
    vector<vector<string>> wordSquares(vector<string>& words) {
        int n = words.size();
        vector<int>idx(n);
        iota(idx.begin() , idx.end() , 0);
        vector<vector<string>>ans;
        sort(words.begin() , words.end());
        do{
            if (words[idx[0]][0] == words[idx[1]][0] &&
    words[idx[0]][3] == words[idx[2]][0] &&
    words[idx[3]][0] == words[idx[1]][3] &&
    words[idx[3]][3] == words[idx[2]][3]) {
    ans.emplace_back(vector<string>{
        words[idx[0]], words[idx[1]], words[idx[2]], words[idx[3]]
    });
}

            prev_permutation(idx.begin() + 4 , idx.end());
        }

        while(next_permutation(idx.begin() ,idx.end()));
        return ans;
    }
};