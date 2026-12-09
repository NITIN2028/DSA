

class Solution {
private:
    void dfs(int node, vector<vector<int>>& adj,
             vector<int>& vis) {

        vis[node] = 1;

        for(int j = 0; j < adj.size(); j++) {
            if(adj[node][j] == 1 && !vis[j]) {
                dfs(j, adj, vis);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<int> vis(n, 0);
        int counter = 0;

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                counter++;
                dfs(i, isConnected, vis);
            }
        }

        return counter;
    }
};
