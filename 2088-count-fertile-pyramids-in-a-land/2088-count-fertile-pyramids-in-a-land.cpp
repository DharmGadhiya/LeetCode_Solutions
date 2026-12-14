class Solution {
public:
    int countPyramids(vector<vector<int>>& g) {
        int n = g.size(), m = g[0].size(), c1 = 1;
        vector<vector<int>> v(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            c1 = 1;
            for (int j = 0; j < m; j++) {
                if (g[i][j] == 1) {
                    v[i][j] = c1;
                    c1++;
                } else {
                    c1 = 1;
                }
            }
        }

        int ans = 0, cc = 0, i1 = 0, j1 = 0, j2 = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (v[i][j] != 0) {
                    cc = 0;
                    i1 = i;
                    j1 = j;
                    j2 = j;
                    while (true) {
                        i1++;
                        j1--;
                        j2++;
                        if(i1 >=n || j1 < 0 || j2 >= m){
                            break;
                        }
                        else if((v[i1][j2] - v[i1][j1]) == (2*(cc+1)) && (v[i1][j1] != 0 && v[i1][j2] != 0)){
                            cc++;
                        }
                        else{
                          
                            break;
                        }
                    }
                    ans+=cc;
                }
            }
        }



        for (int i = n-1; i >=0 ;  i--) {
            for (int j = m-1; j >= 0; j--) {
                if (v[i][j] != 0) {
                    cc = 0;
                    i1 = i;
                    j1 = j;
                    j2 = j;
                    while (true) {
                        i1--;
                        j1--;
                        j2++;
                        if(i1 < 0 || j1 < 0 || j2 >= m){
                            break;
                        }
                        else if((v[i1][j2] - v[i1][j1]) == (2*(cc+1)) && (v[i1][j1] != 0 && v[i1][j2] != 0)){
                            cc++;
                        }
                        else{
                            break;
                        }
                    }
                    ans+=cc;
                    
                }
            }
        }
        
        return ans;
    }
};