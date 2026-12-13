class Solution {
public:
    bool isprime(int n){
        if(n<=1) return false;

        if(n<=3) return true;

        if(n%2 == 0 || n%3 == 0) return false;

        for(int i = 5;i*i<=n;i+=6){
            if(n%i == 0 || n%(i+2) == 0) return false;
        }

        return true;
    }
    
    // void backtrack(vector<int>& nums,int& result,vector<int> temp,int n){
    //     int a = temp.size();
    //     result = max(result,a);
    //     for(int i = n;i<nums.size();i++){
    //         if(temp.size() == 0){
    //             temp.push_back(nums[i]);
    //             backtrack(nums,result,temp,i+1);
    //             temp.pop_back();
    //         }
    //         else if(isprime(abs(temp.back() - nums[i]))){
    //             temp.push_back(nums[i]);
    //             backtrack(nums,result,temp,i+1);
    //             temp.pop_back();
    //         }
    //     }
    // }
    
    int longestGoodSubsequence(vector<int>& nums) {
        // int result = 0;
        // vector<int> temp;
        // backtrack(nums,result,temp,0);
        // return result;

        vector<int> dp(nums.size(),1);

        int result = 1;

        for(int i = 0;i<nums.size();i++){
            for(int j = 0;j<i;j++){
                if(isprime(abs(nums[i]-nums[j]))){
                    dp[i] = max(dp[i],dp[j]+1);
                }
            }
            result = max(result,dp[i]);
        }

        return result;
    }
};