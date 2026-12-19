class Solution {
public:
    int maxFrequency(vector<int>& v, int k) {
        sort(v.begin(), v.end());
        int n = v.size();
        long long s = v[0];
        int l = 0, r = 0, ans = 0;
        while (r < n) {
            if (((1LL * (r - l + 1) * v[r]) - s) <= k) {
                ans = max(ans, (r - l + 1));
                r++;
                if (r < n)
                    s += v[r];
            } else {
                s -= v[l];
                l++;
            }
        }
        return ans;
    }
};