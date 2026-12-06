class Solution {
public:
    void dfs(unordered_map<int, vector<int>>& adj,
             vector<int>& graph,
             int find) {

        while (!adj[find].empty()) {
            int next = adj[find].back();
            adj[find].pop_back();

            dfs(adj, graph, next);
        }

        graph.push_back(find);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int start_vertex = -1;

        unordered_map<int,int> indegree;
        unordered_map<int,int> outdegree;
        unordered_map<int, vector<int>> adj;

        for(int i = 0; i < pairs.size(); i++) {
            indegree[pairs[i][1]]++;
            outdegree[pairs[i][0]]++;

            adj[pairs[i][0]].push_back(pairs[i][1]);
        }

        for(int i = 0; i < pairs.size(); i++) {
            if(outdegree[pairs[i][0]] - indegree[pairs[i][0]] == 1) {
                start_vertex = pairs[i][0];
                break;
            }
        }

        if(start_vertex == -1) {
            start_vertex = pairs[0][0];
        }

        vector<int> graph;

        dfs(adj, graph, start_vertex);

        reverse(graph.begin(), graph.end());

        vector<vector<int>> ans;

        for(int i = 1; i < graph.size(); i++) {
            ans.push_back({graph[i-1], graph[i]});
        }

        return ans;
    }
};
