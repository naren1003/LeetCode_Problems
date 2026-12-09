class Solution {
public:
    bool check(string& s, string& sub,
           unordered_map<char,unordered_set<char>>& mp, int i) {

        for(int j = 1; j < sub.size(); j++) {
            if(sub[j] != s[i+j] && !mp[sub[j]].count(s[i+j])) {
                return false;
            }
        }

        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;

        for(int i = 0;i<mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        for(int i = 0;i<s.size() - sub.size() + 1 ;i++){
            if(sub[0] == s[i] || mp[sub[0]].count(s[i])) {
                if(check(s, sub, mp, i)) return true;
            }
        }

        return false;
    }
};


// old code

// class Solution {
// public:
//     bool check(string& s, string& sub, unordered_map<char,unordered_set<char>>& mp,int i){
//         bool istrue = true;
//         for(int j = 1;j<sub.size();j++){
//             istrue = false;
//             if(sub[j] == s[j+i]){
//                 istrue = true;
//                 continue;
//             }else{
//                 for(char ch : mp[sub[j]]){
//                     if((s[i+j] == ch)){
//                         istrue = true;
//                         break;
//                     }
//                 }
//             }
//             if(!istrue) break;
//         }
//         return istrue;
//     }

//     bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
//         unordered_map<char,unordered_set<char>> mp;

//         for(int i = 0;i<mappings.size();i++){
//             mp[mappings[i][0]].insert(mappings[i][1]);
//         }

//         for(int i = 0;i<s.size() - sub.size() + 1 ;i++){
//             if(sub[0] == s[i]){
//                 if(check(s,sub,mp,i)) return true;
//             }
//             else{
//                 bool go = false;
//                 for(char ch:mp[sub[0]]){
//                     if(s[i] == ch){
//                         go = true;
//                         break;
//                     }
//                 }
//                 if(go){
//                     if(check(s,sub,mp,i)) return true;
//                 }
//             }
//         }

//         return false;
//     }
// };