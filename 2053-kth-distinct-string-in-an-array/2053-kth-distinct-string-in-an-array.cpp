class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp;
        for(auto el : arr){
            mp[el]++;
        }
        int c = 1;
        for(auto el : arr){
            if(mp[el] ==  1){
                if(c == k){
                    return el;
                }
                c++;
            }
        }
        return "";
    }
};