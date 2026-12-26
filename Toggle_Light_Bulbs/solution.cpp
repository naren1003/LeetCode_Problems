class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> b(100+1,0);
        for(int i : bulbs){
            b[i] = !b[i];
        }
        vector<int> result;
        for(int i = 0;i<101;i++){
            if(b[i] == 1) result.push_back(i);
        }

        return result;
        //2ms -- 33.6Mb

        //2nd approach
        // set<int> result;
        // for(int i : bulbs){
        //     if(result.contains(i)) result.erase(i);
        //     else result.insert(i);
        // }
        // return result;
        // vector<int> v_result;
        // for(int i:result){
        //     v_result.push_back(i);
        // }
        // return v_result;
        //5ms 34.78Mb
    }
};