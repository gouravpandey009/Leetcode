class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int t = 0;
        for(; numChildren >= 12 - min(4 , numAdults);
        t += 5)
        numChildren -= 12 - min(4 , numAdults) , numAdults -= min(4 , numAdults);
        return t;
    }
};