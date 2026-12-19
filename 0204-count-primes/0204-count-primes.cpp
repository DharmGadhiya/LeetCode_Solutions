class Solution {
public:
    int countPrimes(int n) {
        int c = 0;
        vector<int> s;
        for (int i = 2; i < n; i++) {
            bool b = true;
            for (auto el : s) {
                if (i % el == 0) {
                    b = false;
                    break;
                }
            }
            if (b) {
                s.push_back(i);
                c++;
            }
        }
        return c;
    }
};