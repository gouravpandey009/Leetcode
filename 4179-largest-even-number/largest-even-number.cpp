class Solution {
public:
    string largestEven(string s) {
        int n = s.size() - 1;
        if(s[n] == 2) return s;
        while(s[n] != '2' && n > 0){
            s.pop_back();
            n--;
        }

        if(!s.empty() && s.back() == '1') return "";
        return s;
    }
};