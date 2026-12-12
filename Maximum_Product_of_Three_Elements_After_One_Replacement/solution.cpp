class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // 812/821
        // int third = 100000;
        // long long result = 0;
        // for(int i = 0;i<nums.size() - 1;i++){
        //     long long temp = nums[i];
        //     int hold_temp = temp;
        //     for(int j = i+1;j<nums.size();j++){
        //         temp*= nums[j];
        //         result = max(result,abs(temp));
        //         temp=hold_temp;
        //     }
        // }
        // return result * third;

        //821/821 but slower
        // long long result = 0;
        // sort(nums.begin(),nums.end());
        // int left = 0,right = nums.size()-1;

        // while(left < right){
        //     long long l = nums[left], r = nums[right];
        //     long long temp = abs(l*r);
        //     if(result <= temp){
        //         result = temp;
        //     }else{
        //         if(result < l*nums[left+1] && result < r*nums[right-1]){
        //             break;
        //         }
        //     }

        //     if(abs(l) < abs(r)){
        //         left++;
        //     }else{
        //         right--;
        //     }
        // }
        // return result * 100000;

        long long max0 = 0, max1 = 0;

        for(int i : nums){
            i = abs(i);

            if(max0 <= i){
                max1 = max0;
                max0 = i;
            }else if(max1 < i){
                max1 = i;
            }
        }

        return max0 * max1 * 100000;
    }
};