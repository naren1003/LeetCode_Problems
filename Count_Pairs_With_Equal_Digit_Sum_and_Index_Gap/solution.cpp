class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        long long result = 0;
        unordered_map<int,int> mp;
        vector<int> d_sum;

        for(int i = 0;i<nums.size();i++){
            int temp = 0;
            int n = nums[i];
            while(n > 0){
                temp += n%10;
                n/=10;
            }
            d_sum.push_back(temp);
        }

        for(int i = d;i<d_sum.size();i++){
            mp[d_sum[i-d]]++;
            result += mp[d_sum[i]];
        }

        return result;
    }
};