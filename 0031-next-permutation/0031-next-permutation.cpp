class Solution {
public:
    void nextPermutation(vector<int>& v) {
        int n = v.size(), c = INT_MAX, ii = 0;
        int j;
        for (j = n - 2; j >= 0; j--) {
            if (v[j] < v[j + 1]) {
                for (int i = j + 1; i < n; i++) {
                    if (v[j] < v[i]) {
                        if (c > v[i]) {
                            c = v[i];
                            ii = i;
                        }
                    }
                }
                swap(v[j], v[ii]);
                break;
            }
        }
        sort(v.begin() + j + 1, v.end());
        
    }
};