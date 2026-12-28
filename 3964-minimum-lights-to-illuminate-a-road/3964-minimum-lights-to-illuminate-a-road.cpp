class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size(), ans = 0;
        
        vector<int> v1(n, 0), v2(n, 0);
        int c = v[0];
        v1[0] = v[0];
        v2[n-1] = v[n-1];
        for (int i = 1; i < n; i++) {
            v1[i] = max(c,v[i]);
            c--;
            c = max(c, v[i]);
        }
        c = v[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            v2[i] = max(c,v[i]);
            c--;
            c = max(c, v[i]);
        }
        c = 0;
   

        for (int i = 0; i < n; i++) {
            if (v1[i] == 0 && v2[i] == 0) {
                c++;
            } else {
                ans += (c + 2) / 3;
                c = 0;
            }
        }
        ans += (c + 2) / 3;
        return ans;
    }
};