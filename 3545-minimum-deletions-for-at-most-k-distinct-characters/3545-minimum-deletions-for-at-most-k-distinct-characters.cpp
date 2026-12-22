class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> v(26, 0);
        for (auto el : s) {
            v[el - 'a']++;
        }
        sort(v.begin(), v.end());
        int c = 0;
        for (auto el : v) {
            if (el != 0) {
                c++;
            }
        }
        int ans = 0;
        if(c <= k){
            return 0;
        }

        for(auto el : v){
            if(el != 0){
                c--;
                ans+=el;
            }
            if(c <= k){
                break;
            }
        }
        return ans;
    }
};