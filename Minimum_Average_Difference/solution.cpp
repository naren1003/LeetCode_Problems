class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total_sum = 0;
        long long start_sum = 0;

        int result = INT_MAX;
        int idx = 0;

        int n = nums.size(),temp = nums.size();
        for(int i:nums){
            total_sum +=  i;
        }

        for(int i:nums){
            start_sum += i;
            total_sum -= i;
            temp--;

            long long pos_result = (temp == 0) ? abs((int)(start_sum/(n - temp))) :
                    abs((int)(start_sum/(n - temp))  -  (int)(total_sum/temp));

            if(pos_result < result){
                result = pos_result;
                idx = n - temp - 1;
            }
        }

        return idx;
    }
};