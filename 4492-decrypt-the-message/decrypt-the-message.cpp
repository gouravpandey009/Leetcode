class Solution {
public:
    string move_back(string t , int d) {
        for(auto &c : t){
            c = (((c -'a')- d) % 26 + 26)%26 + 'a';
        }
        return t;
    }

    string decryptMessage(string s) {
        string t , d;
        string ans;

        for(auto c : s){
            if(c == ' '){
                ans += move_back(t , stoi(d));
                ans += " ";
                t = "";
                d = "";
            }

            else if (c >= 'a' and c <= 'z')
            t += c;
            else if (c >= '0' and c <= '9') d+= c;
        }

        if(!t.empty()) ans += move_back(t , stoi(d));
        return ans;
    }

};