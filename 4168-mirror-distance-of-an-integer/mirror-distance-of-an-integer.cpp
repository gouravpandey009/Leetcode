class Solution {
public:
    int mirrorDistance(int n) {
        int reversed = 0;
        for(int tmp = n  ; tmp ; tmp /= 10){
            reversed = reversed * 10 + tmp%10;
        }

        return abs(n - reversed);

    }
};