class Solution {
public:
    vector<int> parent;
    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if(a != b)
            parent[b] = a;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for(int i = 0; i < n; i++)
            parent[i] = i;

        // 1. Build connected components
        for(auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // 2. Group indices and characters
        unordered_map<int, vector<int>> groups;
        for(int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        // 3. Sort characters in each component
        for(auto &g : groups) {
            vector<int>& indices = g.second;
            string chars = "";
            for(int idx : indices)
                chars += s[idx];
            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());

            // 4. Place smallest characters at smallest indices
            for(int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};