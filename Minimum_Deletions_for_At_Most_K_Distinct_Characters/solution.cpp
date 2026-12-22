class Solution {
public:
    int minDeletion(string s, int k) {
        int count = 0;
        int result = 0;
        vector<int> freq(26,0);
        for(char c:s){
            freq[c-'a'] += 1;
        }

        for(int i = 0;i<26;i++){
            if(freq[i] > 0) count++;
        }
        count = count - k;
        sort(freq.begin(),freq.end());
        int i = 0;

        while(freq[i] == 0){
            i++;
        }

        while(count > 0 && i<26){
            result+=freq[i++];
            count--;
        }
        return result;
    }
};