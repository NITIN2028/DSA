class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        queue<pair<pair<int,int>,int>>q;
        vector<vector<int>>vis(n,vector<int>(m,0));
       int ctfresh=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2 && !vis[i][j]){
                    q.push({{i,j},0});
                    vis[i][j]=2;
                }
                else if(grid[i][j]==1){
                    ctfresh++;
                    vis[i][j]=1;

                }
            }
        }

        int tm=0;
        while(!q.empty()){
            int row=q.front().first.first;
            int col=q.front().first.second;
            int time=q.front().second;
            q.pop();
            
           int delrow[]={-1,0,1,0};
           int delcol[]={0,1,0,-1};

            for(int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];

                if(nrow>=0&&nrow<n&&ncol>=0&&ncol<m&& grid[nrow][ncol]==1 && vis[nrow][ncol]==1){
                    q.push({{nrow,ncol},time+1});
                    tm=max(tm,time+1);
                    ctfresh--;
                    vis[nrow][ncol]=2;
                }
            }


        }
     if(ctfresh==0){
        return tm;
     }

     return -1  ; 
    }
};