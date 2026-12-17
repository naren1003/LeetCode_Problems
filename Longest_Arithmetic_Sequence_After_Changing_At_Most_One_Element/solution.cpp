
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Longest arithmetic subarray ending at i
        for(int i = 1; i < n; i++) {
            if(i >= 2 &&
               nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
            else {
                left[i] = 2;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n-2; i >= 0; i--) {
            if(i+2 < n &&
               nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
            else {
                right[i] = 2;
            }
        }

        int normal = 2;

        for(int i = 0; i < n; i++) {
            normal = max(normal, left[i]);
        }
        
        int result = min(n, normal + 1);

        // Try replacing an internal element
        for(int i = 1; i < n-1; i++) {

            int diff = nums[i+1] - nums[i-1];

            // The required middle value must be an integer
            if(diff % 2 != 0) continue;

            diff /= 2;

            int l = 1;
            int r = 1;

            // Extend towards left
            if(i >= 2 &&
               nums[i-1] - nums[i-2] == diff) {
                l = left[i-1];
            }

            // Extend towards right
            if(i+2 < n &&
               nums[i+2] - nums[i+1] == diff) {
                r = right[i+1];
            }

            result = max(result, l + 1 + r);
        }

        return result;
    }
};
