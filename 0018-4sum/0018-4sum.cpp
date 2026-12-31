class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& v, int k) {
        vector<vector<int>> ans;
        int n = v.size();
        sort(v.begin(), v.end());
       
        for (int i = 0; i < n; i++) {
            long long k1 = k - v[i];
            for (int j = i + 1; j < n; j++) {
                long long k2 = k1 - v[j];
                int l = j + 1, r = n - 1;
                while (l < r) {
                    if (v[l] + v[r] == k2) {
                        ans.push_back({v[i], v[j], v[l], v[r]});
                        long long dh1 = v[l];
                        while (l < r && dh1 == v[l]) {
                            l++;
                        }
                        long long dh2 = v[r];
                        while (l < r && dh2 == v[r]) {
                            r--;
                        }
                    } else if (v[l] + v[r] < k2) {
                        l++;
                    } else {
                        r--;
                    }
                }
                long long d1 = v[j];
                while (j < n && d1 == v[j]) {
                    j++;
                }
                j--;
            }
            long long d1 = v[i];
            while (i < n && d1 == v[i]) {
                i++;
            }
            i--;
        }
        return ans;
    }
};