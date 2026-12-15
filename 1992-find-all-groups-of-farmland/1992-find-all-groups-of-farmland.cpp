class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& v) {
        vector<vector<int>> ans;
        int n = v.size(), m = v[0].size(), i1 = 0, i2 = 0, j1 = 0, j2 = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (v[i][j] == 1) {
                    i1 = i;
                    i2 = i;
                    j1 = j;
                    j2 = j;
                    if ((i > 0 && v[i - 1][j] == -1) ||
                        (j > 0 && v[i][j - 1] == -1)) {
                        v[i][j] = -1;
                        continue;
                    }
                    j2++;
                    while (j2 < m && v[i1][j2] == 1) {
                        v[i1][j2] = -1;
                        j2++;
                    }
                    i2++;
                    while (i2 < n && v[i2][j1] == 1) {
                        v[i2][j1] = -1;
                        i2++;
                    }
                    j2--;
                    i2--;
                    ans.push_back({i1,j1,i2,j2});
                }
            }
        }
        return ans;
    }
};