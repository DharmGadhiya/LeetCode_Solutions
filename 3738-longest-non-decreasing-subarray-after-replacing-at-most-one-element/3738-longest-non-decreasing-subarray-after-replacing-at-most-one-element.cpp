class Solution {
public:
    int longestSubarray(vector<int>& v) {
        int n = v.size();
        if(n <= 2){
            return n;
        }
        vector<int> v1(n, 1), v2(n, 1);
        int c = 1;
        // cout<<1<<" ";
        for (int i = 1; i < n; i++)
        {
            if (v[i] >= v[i - 1]) {
                c++;
            } else {
                c = 1;
            }
            v1[i] = c;
            // cout<<v1[i]<<" ";
        }
        // cout<<endl;
        c = 1;
        // cout<<1<<" ";
        for (int i = n - 2; i >= 0; i--) {
            if (v[i] <= v[i + 1]) {
                c++;
            } else {
                c = 1;
            }
            v2[i] = c;
            //  cout<<v2[i]<<" ";
        }


        int ans = max({v1[0] , v2[0], v1[n-2]+1, v2[1]+1});
        for(int i = 1 ; i < n-1; i++){
            if(v[i-1] <= v[i+1]){
                ans = max(ans , (v1[i-1] + v2[i+1] + 1));
            }
            ans = max(ans , max(v1[i-1] , v2[i+1])+1);
        }

        return ans;
    }
};