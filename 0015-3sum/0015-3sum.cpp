class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& v) {
        vector<vector<int>> ans;
        sort(v.begin(), v.end());
        int n = v.size();
        for (int i = 0; i < n; i++) {
            int k = (v[i] * (-1));
           
            int l = i+1, r = n - 1;

            while (l < r) {
                if (v[l] + v[r] == k) {
                    ans.push_back({v[i], v[l], v[r]});
                    int dh1 = v[l];
                    while (l < r && dh1 == v[l]) {
                        l++;
                    }
                    int dh2 = v[r];
                    while (l < r && dh2 == v[r]) {
                        r--;
                    }
                } else if (v[l] + v[r] < k) {
                    l++;
                } else {
                    r--;
                }
            }

            int d1 = v[i];
            while (i < n && d1 == v[i]) {
                i++;
            }
            i--;
        }
        return ans;
    }
};
