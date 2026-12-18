class Solution {
public:
    double findMedianSortedArrays(vector<int>& v1, vector<int>& v2) {
        if (v1.size() > v2.size())
            return findMedianSortedArrays(v2, v1);
        double l1 = 0, l2 = 0, r1 = 0, r2 = 0;
        int n = v1.size(), m = v2.size();
        int l = 0, r = n;
        while (l <= r) {
            int c1 = (l + r) / 2;
            int c2 = (n + m + 1) / 2;
            c2 -= c1;
            if (c1 <= 0) {
                l1 = INT_MIN;
            } else {
                l1 = v1[c1 - 1];
            }
            if (c1 >= n) {
                r1 = INT_MAX;
            } else {
                r1 = v1[c1];
            }

            if (c2 <= 0) {
                l2 = INT_MIN;
            } else {
                l2 = v2[c2 - 1];
            }

            if (c2 >= m) {
                r2 = INT_MAX;
            } else {
                r2 = v2[c2];
            }

            if (l1 <= r2 && l2 <= r1) {
                break;
            } else if (l1 > r2) {
                r = c1 - 1;
            } else {
                l = c1 + 1;
            }
        }
        if (!((n + m) & 1)) {
            return (double)((min(r1, r2) + max(l1, l2)) / 2);
        } else {
            return (double)(max(l1, l2));
        }
    }
};