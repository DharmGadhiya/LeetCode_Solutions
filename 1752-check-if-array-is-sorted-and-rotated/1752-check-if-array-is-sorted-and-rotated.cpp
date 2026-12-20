class Solution {
public:

    bool check(vector<int>& v) {
        int b = false;
        int n = v.size() , m1 = 0;
        for(int i = 0 ; i < n-1 ; i++){
            if(v[i] > v[i+1]){
                if(b){
                    return false;
                }
                b = true;
            }
        }
        if(b){
            return v[0] >= v[n-1];
        }
        return true;
    }
};