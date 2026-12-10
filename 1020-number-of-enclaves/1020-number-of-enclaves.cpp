
class Solution {
private:
    void dfs(int row, int col, vector<vector<int>>& vis,
             vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vis[row][col] = 1;

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {

            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if (nrow >= 0 && nrow < n &&
                ncol >= 0 && ncol < m &&
                grid[nrow][ncol] == 1 &&
                !vis[nrow][ncol]) {

                dfs(nrow, ncol, vis, grid);
            }
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        // Step 1: First column and last column
        for (int i = 0; i < n; i++) {

            if (grid[i][0] == 1 && !vis[i][0])
                dfs(i, 0, vis, grid);

            if (grid[i][m-1] == 1 && !vis[i][m-1])
                dfs(i, m-1, vis, grid);
        }

        // Step 2: First row and last row
        for (int j = 0; j < m; j++) {

            if (grid[0][j] == 1 && !vis[0][j])
                dfs(0, j, vis, grid);

            if (grid[n-1][j] == 1 && !vis[n-1][j])
                dfs(n-1, j, vis, grid);
        }

        // Step 3: Count unvisited land cells
        int counter = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 1 && !vis[i][j]) {
                    counter++;
                }
            }
        }

        return counter;
    }
};
