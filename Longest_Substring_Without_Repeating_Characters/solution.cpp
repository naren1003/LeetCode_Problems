class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int size = s.size();
        int left = 0,result = 0;
        unordered_map<char,int> index;
        for(int right = 0;right<size;right++){
            if(index.contains(s[right])){
                left = max(left, index[s[right]] + 1);
            }
            index[s[right]] = right;
            result = max(result, right-left+1);
        }
        return result;
    }
};