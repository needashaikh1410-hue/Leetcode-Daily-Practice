class Solution{
public:
    int numIslands(vector<vector<char>> &grid){
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;

        vector<vector<int>> visited(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && !visited[i][j]){
                    cnt++;
                    dfs(i,j,visited,grid);
                }
            }
        }
        return cnt;
    }

    void dfs(int i,int j,vector<vector<int>> &visited,vector<vector<char>> &grid){
        int n=grid.size();
        int m=grid[0].size();
        visited[i][j]=1;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int k=0;k<4;k++){
                int row=i+dr[k];
                int col=j+dc[k];
                if(row>=0 && row<n && col>=0 && col<m && grid[row][col]=='1' && !visited[row][col]){
                    dfs(row,col,visited,grid);
                }
        }
    }


};
