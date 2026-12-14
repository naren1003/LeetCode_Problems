// class Solution {
// public:
//     int countPyramids(vector<vector<int>>& grid) {
//         int result = 0;
//         vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),0));
//         for(int i = 0;i<grid.size();i++){
//             for(int j = 0;j<grid[0].size();j++){
//                 if(grid[i][j] == 1){
//                     if(i-1 >=0 && j-1 >=0 && j+1 < grid[0].size()){
//                         if(grid[i-1][j-1] == 1 && grid[i-1][j] == 1 && grid[i-1][j+1] == 1){
//                             dp[i][j] += 1;
//                         }
//                     }
//                 }
//             }
//         }

//         for(int i = grid.size()-1;i>=0;i--){
//             for(int j = grid[0].size()-1;j>=0;j--){
//                 if(grid[i][j] == 1){
//                     if(i+1 <grid.size() && j-1 >=0 && j+1 < grid[0].size()){
//                         if(grid[i+1][j-1] == 1 && grid[i+1][j] == 1 && grid[i+1][j+1] == 1){
//                             dp[i][j] += 1;
//                         }
//                     }
//                 }
//             }
//         }

//         for(int i = 0;i<grid.size();i++){
//             for(int j = 0;j<grid[0].size();j++){
//                 result+=dp[i][j];
//             }
//         }        
//         return result;
//     }
// };


class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int result = 0;

        // Pointing down
        for(int i = m - 2; i >= 0; i--) {
            for(int j = 1; j < n - 1; j++) {

                if(grid[i][j] == 1 &&
                   grid[i+1][j-1] == 1 &&
                   grid[i+1][j] == 1 &&
                   grid[i+1][j+1] == 1) {

                    dp[i][j] = 1 + min(dp[i+1][j-1],
                                  min(dp[i+1][j], dp[i+1][j+1]));

                    result += dp[i][j];
                }
            }
        }

        dp.assign(m, vector<int>(n, 0));

        // Pointing up
        for(int i = 1; i < m; i++) {
            for(int j = 1; j < n - 1; j++) {

                if(grid[i][j] == 1 &&
                   grid[i-1][j-1] == 1 &&
                   grid[i-1][j] == 1 &&
                   grid[i-1][j+1] == 1) {

                    dp[i][j] = 1 + min(dp[i-1][j-1],
                                  min(dp[i-1][j], dp[i-1][j+1]));

                    result += dp[i][j];
                }
            }
        }

        return result;
    }
};
