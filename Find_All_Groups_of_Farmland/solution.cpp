class Solution {
public:
    vector<int> dfs(vector<vector<int>>& land,int i,int j,bool flag){
        if(i>=land.size() || j>=land[0].size() || land[i][j] == 0){
            if(flag) return{i-1,j};
            else return{i,j-1};
            return {i,j};
        }
        land[i][j] = 0;

        vector<int> temp1 = dfs(land,i+1,j,true);
        vector<int> temp2 = dfs(land,i,j+1,false);
        

        //if(temp1.size() == 0) return temp2;
        //if(temp2.size() == 0) return temp1;

        if(temp1[0] > temp2[0]){
            return temp1;
        }

        return temp2;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> result;
        for(int i = 0;i<land.size();i++){
            for(int j = 0;j<land[0].size();j++){
                if(land[i][j]){
                    vector<int> temp = {i,j,i,j};
                    vector<int> temp1 = dfs(land,i,j,true);
                    temp[2] = temp1[0];
                    temp[3] = temp1[1];
                    result.push_back(temp);
                }
            }
        }
        return result;
    }
};