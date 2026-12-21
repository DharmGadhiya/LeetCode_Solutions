class Solution {
public:
    void setZeroes(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();
        bool r = false, c = false;

        for (int i = 0; i < n; i++)
            if (v[i][0] == 0) c = true;

        for (int j = 0; j < m; j++)
            if (v[0][j] == 0) r = true;

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (v[i][j] == 0) {
                    v[i][0] = 0;
                    v[0][j] = 0;
                }
            }
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (v[i][0] == 0 || v[0][j] == 0)
                    v[i][j] = 0;
            }
        }

        if (r)
            for (int j = 0; j < m; j++) v[0][j] = 0;

        if (c)
            for (int i = 0; i < n; i++) v[i][0] = 0;
    }
};