class Solution {
public:
    string reverseByType(string s) {
        int l = 0 , r = s.size() - 1;
        while(l < r){
            if(s[l] < 97 || s[l] > 122) l++;
            else if(s[r] < 97 || s[r] > 122) r--;
            else swap(s[l++] , s[r--]);
            
        }

        l = 0 , r = s.size() - 1;
        while(l < r){
            if(s[l] >= 97 && s[l] <= 122) l++;
            else if(s[r] >= 97 && s[r] <= 122) r--;
            else swap(s[l++] , s[r--]);
        }
        return s;
    }
};