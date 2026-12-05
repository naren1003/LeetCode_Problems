class Solution {
public:
    string resultingString(string s) {
        // stack approach
        string result;
        for(char c : s){

            if(!result.empty()){
                char top = result.back();
                if(abs(c - top) == 1 || abs(c - top) == 25){
                    result.pop_back();
                    continue;
                }
            }

            result.push_back(c);
        }

        return result;
    }
};