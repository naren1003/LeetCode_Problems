// class Solution {
// public:
//     int check(unordered_map<int,int>& mp,int& i){
//         for(const auto& [key,value] : mp){
//             if(value == i) return key;
//         }

//         return -1;
//     }

//     vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
//         unordered_map<int,int> mp;
//         unordered_set<int> st;

//         for(int i = 0;i<operations.size();i++){
//             int first = operations[i][0];
//             int last = operations[i][1];
//             int found = check(mp,first);
//             if(found !=  -1){
//                 mp[found] = last;
//             }else{
//                 mp[first] = last;
//                 st.insert(first);
//             }
//         }

//         for(int i = 0;i<nums.size();i++){
//             if(st.contains(nums[i])){
//                 nums[i] = mp[nums[i]];
//             }
//         }

//         return nums;
//     }
// };


class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i = 0;i<nums.size();i++){
            mp[nums[i]] = i;
        }

        for(int i = 0;i<operations.size();i++){
            int first = operations[i][0];
            int last = operations[i][1];

            int idx = mp[first];

            nums[idx] = last;

            mp[last] = idx;
            mp.erase(first);
        }

        return nums;
    }
};