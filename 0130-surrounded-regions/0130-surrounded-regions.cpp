
class Solution {
private:
void dfs(int row, int col, vector<vector<int>>& vis,
         vector<vector<char>>& board) {

    int n = board.size();
    int m = board[0].size();

    vis[row][col] = 1;

    int delrow[] = {-1, 0, 1, 0};
    int delcol[] = {0, 1, 0, -1};

    for(int i = 0; i < 4; i++) {

        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if(nrow >= 0 && nrow < n &&
           ncol >= 0 && ncol < m &&
           board[nrow][ncol] == 'O' &&
           !vis[nrow][ncol]) {

            dfs(nrow, ncol, vis, board);
        }
    }
}

public:
void solve(vector<vector<char>>& board) {

    int n = board.size();
    if(n == 0) return;

    int m = board[0].size();

    vector<vector<int>> vis(n, vector<int>(m, 0));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(i == 0 || j == 0 || i == n-1 || j == m-1) {

                if(board[i][j] == 'O' && !vis[i][j]) {
                    dfs(i, j, vis, board);
                }
            }
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(board[i][j] == 'O' && !vis[i][j]) {
                board[i][j] = 'X';
            }
        }
    }
}
};
