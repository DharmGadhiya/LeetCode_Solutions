class Solution {
public:
    vector<vector<int>> generate(int n) {
        if (n == 1) {
            return {{1}};
        } else if (n == 2) {
            return {{1}, {1, 1}};
        }
        vector<vector<int>> ans;
        ans.push_back({1});
        ans.push_back({1, 1});
        vector<int> v1(2, 1);
        for (int i = 1; i <= (n - 2); i++) {
            vector<int> t;
            t.push_back(1);
            for (int j = 1; j <= i; j++) {
                t.push_back((v1[j] + v1[j - 1]));
            }
            t.push_back(1);
            ans.push_back(t);
            v1 = t;
        }
        return ans;
    }
};