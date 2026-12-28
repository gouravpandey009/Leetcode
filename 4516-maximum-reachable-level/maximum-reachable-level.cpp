class Solution {
public:
    int maxLevel(int x, int fastrate, int slowrate, int t) {
        int ans = x;
        if(x < 70){
            int temp = (70 - x) * fastrate;

            if(temp > t){
                return x + t / fastrate;
            }
            ans = 70;
            t -= temp;
        }
        ans += t / slowrate;

        return min(ans , 100);
    }
};