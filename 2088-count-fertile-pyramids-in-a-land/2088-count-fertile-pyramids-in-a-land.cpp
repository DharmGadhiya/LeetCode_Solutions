
class Solution {
public:
    int countPyramids(vector<vector<int>>& g) {
        int n = g.size(), m = g[0].size();

        vector<vector<int>> v(n, vector<int>(m + 1, 0));

 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                v[i][j + 1] = v[i][j] + g[i][j];
            }
        }

        int ans = 0, cc = 0, i1 = 0, j1 = 0, j2 = 0;

     
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (g[i][j] == 1) {
                    cc = 0;
                    i1 = i;
                    j1 = j;
                    j2 = j;

                    while (true) {
                        i1++;
                        j1--;
                        j2++;

                        if (i1 >= n || j1 < 0 || j2 >= m)
                            break;

                        if (v[i1][j2 + 1] - v[i1][j1] == j2 - j1 + 1) {
                            cc++;
                        } 
                        else {
                            break;
                        }
                    }

                    ans += cc;
                }
            }
        }

   
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                if (g[i][j] == 1) {
                    cc = 0;
                    i1 = i;
                    j1 = j;
                    j2 = j;

                    while (true) {
                        i1--;
                        j1--;
                        j2++;

                        if (i1 < 0 || j1 < 0 || j2 >= m)
                            break;

                        if (v[i1][j2 + 1] - v[i1][j1] == j2 - j1 + 1) {
                            cc++;
                        } 
                        else {
                            break;
                        }
                    }

                    ans += cc;
                }
            }
        }

        return ans;
    }
};
