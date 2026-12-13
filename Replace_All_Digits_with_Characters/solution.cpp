class Solution {
public:
    string replaceDigits(string s) {
        string str = "abcdefghijklmnopqrstuvwxyz";
        for(int i = 1;i<s.size();i+=2){
            int n = (s[i] - '0') % 26;
            if(n == 0){
                s[i] = s[i-1];
                continue; 
            }
            bool flag = false;
            int j = 0;
            while(n > 0){
                if(str[j] == s[i-1]) flag = true;
                if(flag) n--;
                j++;
            }
            s[i] = str[j];
        }
        return s;
    }
};