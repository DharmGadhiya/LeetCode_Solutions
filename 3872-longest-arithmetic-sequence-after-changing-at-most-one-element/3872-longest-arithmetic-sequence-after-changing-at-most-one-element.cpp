class Solution {
public:
    void ddh1(vector<int>& v, vector<int>& dh1) {
        int n = v.size();
        dh1[0] = 1;
        dh1[1] = 2;
        for (int i = 2; i < n; i++) {
            if (v[i] - v[i - 1] == v[i - 1] - v[i - 2]) {
                dh1[i] = dh1[i - 1] + 1;
            } else {
                dh1[i] = 2;
            }
        }
    }

    void ddh2(vector<int>& v, vector<int>& dh2) {
        int n = v.size();
        dh2[n - 1] = 1;
        dh2[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if (v[i + 1] - v[i] == v[i + 2] - v[i + 1]) {
                dh2[i] = dh2[i + 1] + 1;

            } else {
                dh2[i] = 2;
            }
        }
    }

    int longestArithmetic(vector<int>& v) {
        int n = v.size();
        if (n <= 2) {
            return n;
        }
        vector<int> dh1(n);

        vector<int> dh2(n);

        ddh1(v, dh1);

        ddh2(v, dh2);

        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max(ans, dh1[i]);
        }

        for (int i = 1; i < n - 1; i++)

        {
            int d = v[i + 1] - v[i - 1];
            if (d % 2 == 0) {
                int dd = d / 2;
                int l = 1, r = 1;
                if (i >= 2 && v[i - 1] - v[i - 2] == dd) {
                    l = dh1[i - 1];
                }

                if ((i + 2) < n && v[i + 2] - v[i + 1] == dd) {
                    r = dh2[i + 1];
                }

                ans = max(ans, l + r + 1);
            }
            ans = max(ans, dh1[i - 1] + 1);
            ans = max(ans, dh2[i + 1] + 1);
        }

        ans = max(dh2[1] + 1, ans);
        ans = max(dh1[n - 2] + 1, ans);
        return min(ans, n);
    }
};