class Solution {
private:
 void dfs(int sr,int sc,int color,vector<vector<int>>&image,vector<vector<int>>&vis,int initialcolor){
    int n=image.size();
    int m=image[0].size();
    image[sr][sc]=color;
    vis[sr][sc]=1;
     
    int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {

            int nrow = sr+ delrow[i];
            int ncol = sc+ delcol[i];

            if (nrow >= 0 && nrow < n &&
                ncol >= 0 && ncol < m &&
                image[nrow][ncol] == initialcolor &&
                !vis[nrow][ncol]) {

                dfs(nrow, ncol,color, image,vis,initialcolor);
            }
 }}
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
       int initialcolor= image[sr][sc];
        vector<vector<int>>vis(n,vector<int>(m,0));
        if (initialcolor==color) return image;

        dfs(sr,sc,color,image,vis,initialcolor);

    return image;    
    }
};