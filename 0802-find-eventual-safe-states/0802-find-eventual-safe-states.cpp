class Solution {
private:
    bool dfs(int node, vector<int>& pathvis, vector<int>& vis,
             vector<vector<int>>& graph, vector<int>& check) {
        vis[node] = 1;
        pathvis[node] = 1;
        check[node] = 0;

        for (auto it : graph[node]) {
            if (!vis[it]) {
                if (dfs(it, pathvis, vis, graph, check) == true)
                    return true;
            }
            // it is previously visited but it has to be visited on same path
            else if (pathvis[it]) {
                return true;
            }
        }
        check[node] = 1;
        pathvis[node] = 0;
        return false;
    }

public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> pathvis(n, 0);
        vector<int> vis(n, 0);
        vector<int> check(n, 0);
        vector<int> safe;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, pathvis, vis, graph, check);
            }
        }
        for (int i = 0; i < n; i++) {
            if (check[i] == 1)
                safe.push_back(i);
        }
        return safe;
    }
};