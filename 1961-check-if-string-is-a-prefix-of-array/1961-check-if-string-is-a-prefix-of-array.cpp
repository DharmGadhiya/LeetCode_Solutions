class Solution {
public:
    bool isPrefixString(string s, vector<string>& v) {
       string dh = "";

        for(auto el : v){
           dh+=el;
           if(dh == s){
            return true;
           }

        }
        return false;
    }
};