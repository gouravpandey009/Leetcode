class Solution {
public:
    unordered_map<int , int> p;

    int minOperations(vector<int>& A) {
        p.clear();
        int n = A.size() , res = 0;
        for(int i = 0 ; i < n / 2; ++i){
            int x = f(A[i]) , y = f(A[n - 1 - i]);
            if(x != y){
                res++;
                p[x] = y;
            }
        }

        return res;
    }

    int f(int x){
        if(!p.count(x)) 
        return x;
        return p[x] = f(p[x]);
    }
};