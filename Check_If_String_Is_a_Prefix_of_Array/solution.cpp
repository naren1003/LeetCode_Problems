class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string result = "";
        for(string k:words){
            if(result.size() >= s.size()) break;
            result+=k;
        }
        return result == s;
    }
};