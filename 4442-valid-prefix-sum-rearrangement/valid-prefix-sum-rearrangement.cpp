class Solution {
public:
    vector<int> rearrangeArray(vector<int>& A, long long k) {
        int n = A.size();
        iter_swap(A.begin() , min_element(A.begin() , A.end()));
        iter_swap(A.end() - 1 , max_element(A.begin() , A.end()));

        for(int i = 0 ; i < n ; i++){
            k -= A[i];
            if(k == 0){
                if(i == n - 1 || A[0] == A[n - 1])
                return {

                };

                swap(A[A[i] < A[n -1] ? i : 0] , A[n - 1]);
                break;
            }
        }

        return A;
    }
};