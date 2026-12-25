// class Solution {
// public:
//     long long extremumRatioSum(vector<int>& nums) {
//         int n = nums.size();
//         long long ans = 0;
//         for(int l = 0 ; l < n ; l++){
//             int mn = nums[l] , mx = nums[l];
//             for(int r = l ; r < n ; r++){
//                 mn = min(mn ,nums[r]);
//                 mx = max(mx , nums[r]);
//                 ans += mx/mn;
//             }
//         }

//         return ans;
//     }
// };

class SegmentTree {
    int n;
    vector<int> tree;

    void build(const vector<int>& nums, int node, int l, int r) {
        if (l == r) {
            tree[node] = nums[l];
            return;
        }

        int mid = (l + r) / 2;
        build(nums, 2 * node, l, mid);
        build(nums, 2 * node + 1, mid + 1, r);
        tree[node] = max(tree[2 * node], tree[2 * node + 1]);
    }

    int nearest(int node, int l, int r, int i, int t, bool left) {
        int missing = left ? -1 : n;
        if (tree[node] < t || (left ? l >= i : r <= i))
            return missing;
        if (l == r)
            return l;

        int mid = (l + r) / 2;
        if (left) {
            int j = nearest(2 * node + 1, mid + 1, r, i, t, true);
            if (j != -1)
                return j;
            return nearest(2 * node, l, mid, i, t, true);
        }

        int j = nearest(2 * node, l, mid, i, t, false);
        if (j != n)
            return j;
        return nearest(2 * node + 1, mid + 1, r, i, t, false);
    }

public:
    SegmentTree(const vector<int>& nums) : n(nums.size()), tree(4 * n) {
        build(nums, 1, 0, n - 1);
    }

    int findLast(int i, int t) {
        return nearest(1, 0, n - 1, i, t, true);
    }

    int findFirst(int i, int t) {
        return nearest(1, 0, n - 1, i, t, false);
    }
};

class Solution{
public:
    long long extremumRatioSum(vector<int>& nums){
        int n = nums.size();
        int M = *max_element(nums.begin() , nums.end());
        vector<int> pse(n , -1) , nse(n ,n);
        stack<int>st;

        for(int i = 0 ; i < n ; i++){
            while(!st.empty() && nums[st.top()] > nums[i]){
                nse[st.top()] = i;
                st.pop();
            }
            if(!st.empty())
            pse[i] = st.top();
            st.push(i);
        }

        SegmentTree seg(nums);
        long long ans = 0;
        for(int i = 0 ; i < n ; i++){
            int m = nums[i];
            long long total = 1LL * (i - pse[i]) *(nse[i] - i);
            ans += total;

            for(int t = 2 * m ; t <= M ; t += m){
                int left = max(pse[i] , seg.findLast(i , t));
                int right = min(nse[i] , seg.findFirst(i , t));
                long long below = 1LL * (i - left) * (right - i);
                if(below == total)
                break;

                ans += total - below;
            }
        }

        return ans;
    }
};


