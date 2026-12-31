class Solution {
public:
    void sortColors(vector<int>& v) {
        int n = v.size();
        int l = 0, r = n - 1;
        for (int i = 0; i < n; i++) {
            if (i > r || l >= r) {
                break;
            }
            if (v[i] == 2) {
                swap(v[i], v[r]);
                r--;
                if (v[i] == 0) {
                    swap(v[i], v[l]);
                    l++;
                } else if (v[i] == 2 && i != (r+1)) {
                    i--;
                }
            } else if (v[i] == 0) {

                swap(v[i], v[l]);
                l++;
                if (v[i] == 2) {
                    swap(v[i], v[r]);
                    r--;
                } else if (v[i] == 0 && i != (l - 1)) {
                    i--;
                }
            }
        }
    }
};