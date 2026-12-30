class Solution{
public:
    int orangesRotting(vector<vector<int>> &grid) {
       int n=grid.size();
       int m=grid[0].size();
       queue<pair<pair<int,int>,int>> q;
       int fresh=0;
       for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
       }

       int maxt=0;
       int dr[]={-1,1,0,0};
       int dc[]={0,0,-1,1};
       while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int t=q.front().second;

            q.pop();

            maxt=max(maxt,t);
            for(int k=0;k<4;k++){
                int nr=dr[k]+r;
                int nc=dc[k]+c;
                if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1){
                    grid[nr][nc]=2;
                    fresh--;
                    q.push({{nr,nc},t+1});
                }
            };
           

       }
        return (fresh == 0) ? maxt : -1;
    }
};