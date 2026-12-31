class Solution {
public:
    int largestPrime(int n) {
        if(n == 1)
        return 0;
        if(n == 2)
        return 2;
        if(n == 3)
        return 2;

        vector<bool> isprime(n + 1 , true);
        isprime[0] = isprime[1] = false;
        for(int i = 2 ; i * i <= n ; i++){
            if(isprime[i]){
                for(int j = i * i ; j <= n ; j += i){
                    isprime[j] = false;
                }
            }
        }

        vector<int>primes;
        for(int i = 2; i <= n ; i++){
            if(isprime[i]){
                primes.push_back(i);
            }
        }

        int sz = primes.size();
        long long sumtillnow = 0;
        int ans = 0;
        for(int i = 0 ; i < sz; i++){
            sumtillnow += primes[i];
            if(sumtillnow > n) break;
            if(isprime[sumtillnow])
            ans = sumtillnow;
        }

        return ans;
    }
};