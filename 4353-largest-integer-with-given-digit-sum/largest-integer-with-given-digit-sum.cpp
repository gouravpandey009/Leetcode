class Solution {
public:
    int largestInteger(int n, int s) {
        if(n * 9 < s) return -1;
        if(s == 0) return 0;
        long long number = 0;
        while(n > 0){
            int dig = min(9 , s);
            number = number * 10 + dig;
            s -= dig;
            n--;
        }

        return number;
    }
};