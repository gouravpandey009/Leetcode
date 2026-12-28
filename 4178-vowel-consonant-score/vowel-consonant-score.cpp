class Solution {
public:
    int vowelConsonantScore(string s) {
        int v = 0 , c = 0;
        for(char ch : s){
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                v++;
            }

            else if(islower(ch)){
                c++;
            }
        }

        return c ? v / c : 0;
    }
};