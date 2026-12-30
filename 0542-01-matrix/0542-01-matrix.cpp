class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> ans(n,vector<int>(m,-1));
        queue<pair<pair<int,int>,int>> q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    ans[i][j]=0;
                    q.push({{i,j},0});
                }
            }
        }

       int dr[]={-1,1,0,0};
       int dc[]={0,0,-1,1};
       while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int d=q.front().second;

            q.pop();

            for(int k=0;k<4;k++){
                int nr=dr[k]+r;
                int nc=dc[k]+c;
                if(nr>=0 && nr<n && nc>=0 && nc<m && ans[nr][nc]==-1){
                    ans[nr][nc]=d+1;
                    q.push({{nr,nc},d+1});
                }
            }
           

       }

       return ans;
    }
};