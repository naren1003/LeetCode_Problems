class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int prev = nums[0];
        int count = 1;
        int i = 1;
        while(i<nums.size()){
            if(nums[i] == prev){
                count++;
            }else{
                count = 1;
            }
            prev = nums[i];
            if(count > 2){
                nums.erase(nums.begin() + i);
            }else{
                i++;
            }
        }

        return nums.size();
    }
};