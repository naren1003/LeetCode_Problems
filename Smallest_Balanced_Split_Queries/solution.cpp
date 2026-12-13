class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries){
        // vector<int> result;
        // for(int i = 0;i<queries.size();i++){
        //     string temp = "";
        //     unordered_map<char,int> right;
        //     for(char c:s){
        //         if(c >= queries[i][0] && c <= queries[i][1]){
        //             temp+=c;
        //             right[c] += 1;
        //         }
        //     }

        //     int temp_r = -1;
        //     unordered_set<int> left;
        //     for(int j = 0;j<temp.size();j++){
        //         left.insert(temp[j]);
        //         right[temp[j]]--;
        //         if(right[temp[j]] == 0){
        //             right.erase(temp[j]);
        //         }
        //         int n = left.size();
        //         if(n == right.size()) temp_r = max(temp_r,n);
        //     }
        //     result.push_back(temp_r);
        // }

        // return result;


        vector<int> result;
        vector<int> keys(26*26,-2);
        
        for(int i = 0;i<queries.size();i++){
            int l = queries[i][0] - 'a';
            int r = queries[i][1] - 'a';

            int key = l*26 + r;

            if(keys[key] != -2){
                result.push_back(keys[key]);
                continue;
            }

            vector<int> right(26,0);
            vector<bool> left(26,false);

            int rightcount = 0;
            int leftcount = 0;

            for(char c : s){
                if(c >= queries[i][0] && c<=queries[i][1]){
                    if(right[c-'a'] == 0)
                        rightcount++;

                    right[c-'a']++;
                }
            }

            int ans = -1;

            for(int j = 0;j<s.size();j++){
                char c = s[j];

                if(c>=queries[i][0] && c<=queries[i][1]){
                    if(!left[c-'a']){
                        left[c-'a'] = true;
                        leftcount++;
                    }

                    right[c-'a']--;

                    if(right[c-'a'] == 0)
                        rightcount--;
                }

                if(leftcount == rightcount){
                    ans = j;
                    break;
                }
            }
            keys[key] = ans;
            result.push_back(ans);
        }
        return result;
    }
};