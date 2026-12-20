class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n = v.size();
        vector<int> nge(n, n), nse(n, n), pge(n, -1), pse(n, -1);
        stack<int> s1, s2;

        for (int i = n-1; i >= 0; i--) {
            while (!s1.empty() && v[s1.top()] < v[i]) {
                s1.pop();
            }
            if (!s1.empty()) {
                nge[i] = s1.top();
            }
            s1.push(i);

            while (!s2.empty() && v[s2.top()] > v[i]) {
                s2.pop();
            }
            if (!s2.empty()) {
                nse[i] = s2.top();
            }
            s2.push(i);
        }

        stack<int> st1, st2;

        for (int i = 0; i < n; i++) {
            while (!st1.empty() && v[st1.top()] <= v[i]) {
                st1.pop();
            }
            if (!st1.empty()) {
                pge[i] = st1.top();
            }
            st1.push(i);

            while (!st2.empty() && v[st2.top()] >= v[i]) {
                st2.pop();
            }
            if (!st2.empty()) {
                pse[i] = st2.top();
            }
            st2.push(i);
        }

        long long m1 = 0, m2 = 0;
        for (int i = 0; i < n; i++) {
            m1 += (1LL * v[i] * (nge[i] - i) * (i - pge[i]));
            m2 += (1LL * v[i] * (nse[i] - i) * (i - pse[i]));
        }

        return (m1 - m2);
    }
};