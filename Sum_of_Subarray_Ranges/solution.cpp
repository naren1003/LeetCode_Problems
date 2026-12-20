class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // long long result=0;
        // for(int i = 0;i<nums.size()-1;i++){
        //     int a = nums[i];
        //     int mini = a,maxi = a;
        //     for(int j = i+1;j<nums.size();j++){
        //         a = nums[j];
        //         maxi = max(a,maxi);
        //         mini = min(a,mini);
        //         result += maxi - mini;
        //     }
        // }
        // return result;

        long long mini = 0,maxi = 0;
        stack<int> st;
        int n = nums.size();

        for(int i = 0;i<=n;i++){
            while(!st.empty() && (i==n || nums[i]<nums[st.top()])){
                int mid = st.top();
                st.pop();

                int left = st.empty()?-1:st.top();
                int right = i;

                mini += 1LL * nums[mid] * (mid-left) * (right - mid);
            }
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = 0; i <= n; i++) {
            while(!st.empty() &&
                  (i == n || nums[st.top()] < nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                maxi += 1LL * nums[mid] *
                        (mid - left) * (right - mid);
            }

            st.push(i);
        }

        return maxi-mini;
    }
};



