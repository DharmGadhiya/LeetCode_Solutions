class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& v) {
        vector<int> dh;
        int n = v.size(), m = v[0].size();

        for(int k = 0; k < (min(n,m)+1)/2; k++) {
            int i = k;

            
            for(int j = i; j <= m-i-1; j++) {
                dh.push_back(v[i][j]);
            }

            
            for(int j = i+1; j <= n-i-1; j++) {
                dh.push_back(v[j][m-i-1]);
            }

            if(n-i-1 > i) {
                for(int j = m-i-2; j >= i; j--) {
                    dh.push_back(v[n-i-1][j]);
                }
            }

            
            if(m-i-1 > i) {
                for(int j = n-i-2; j > i; j--) {
                    dh.push_back(v[j][i]);
                }
            }
        }

        return dh;
    }
};