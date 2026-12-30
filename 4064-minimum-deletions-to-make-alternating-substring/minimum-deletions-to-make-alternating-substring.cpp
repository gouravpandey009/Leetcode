class FenwickTree {
public:
    vector<int> tree;
    FenwickTree(int size) : tree(size + 1, 0) {}

    void add(int i, int delta) {
        while (i < (int)tree.size()) {
            tree[i] += delta;
            i += i & -i;
        }
    }

    int query(int i) {
        int s = 0;
        while (i > 0) {
            s += tree[i];
            i -= i & -i;
        }
        return s;
    }
};

class Solution {
public:
    vector<int> minDeletions(string s, vector<vector<int>>& queries) {
        int n = s.length();
        vector<int> A(n);
        for (int i = 0; i < n; ++i) {
            A[i] = s[i] - 'A';
        }

        FenwickTree bit(n);
        for (int i = 0; i < n - 1; ++i) {
            if (A[i] == A[i + 1]) {
                bit.add(i + 1, 1);
            }
        }

        vector<int> res;
        for (const auto& q : queries) {
            if (q[0] == 1) {
                int i = q[1];
                if (i > 0 && A[i] == A[i - 1]) bit.add(i, -1);
                if (i + 1 < n && A[i] == A[i + 1]) bit.add(i + 1, -1);

                A[i] ^= 1;

                if (i > 0 && A[i] == A[i - 1]) bit.add(i, 1);
                if (i + 1 < n && A[i] == A[i + 1]) bit.add(i + 1, 1);
            } else {
                int l = q[1], r = q[2];
                res.push_back(bit.query(r) - bit.query(l));
            }
        }
        return res;
    }
};