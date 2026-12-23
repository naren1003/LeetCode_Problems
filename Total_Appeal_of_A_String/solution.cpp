// class Solution {
// public:
//     int count_uni(string temp){
//         set<char> alpha;
//         for(char c:temp){
//             alpha.insert(c);
//         }
//         return alpha.size();
//     }

//     void backtrack(string &s,string temp, long long &result,int j){
//         for(int i = j;i<s.size();i++){
//             temp+=s[i];
//             result+=count_uni(temp);
//             cout<<temp<<endl;
//             cout<<result<<endl;
//             backtrack(s,temp, result,i+1);
//             temp.pop_back();
//         }
//     }

//     long long appealSum(string s) {
//         string temp;
//         long long result = 0;
//         // backtrack(s,temp,result,0);
//         set<char> uni;
//         for(int i=0;i<s.size();i++){
//             set<char> uni;
//             uni.insert(s[i]);
//             result+= uni.size();
//             bool flag = true;
//             for(int j=i+1;j<s.size();j++){
//                 if(s[i] == s[j]) flag = false;
//                 uni.insert(s[j]);
//                 result += uni.size();
//             }
//         }
//         return result;
//     }
// };

class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);

        long long result = 0;
        long long curr = 0;

        for(int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';

            curr += i - last[idx];

            result += curr;

            last[idx] = i;
        }

        return result;
    }
};