class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int>um;
        for(auto ch : arr) um[ch]++;
        for(auto ch : arr){
            if(um[ch] == 1) k--;
            if(k == 0) return ch;
        }

        return "";
    }
};