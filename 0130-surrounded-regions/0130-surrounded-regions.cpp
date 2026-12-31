class Solution{
public:
    void solve(vector<vector<char>> &mat) {
        int n=mat.size();
        int m=mat[0].size();

        for(int i=0;i<n;i++){
            if(mat[i][0]=='O'){
                dfs(i,0,mat);
            }
            if(mat[i][m-1]=='O'){
                dfs(i,m-1,mat);
            }
        }
        
        for(int j=0;j<m;j++){
            if(mat[0][j]=='O'){
                dfs(0,j,mat);
            }
            if(mat[n-1][j]=='O'){
                dfs(n-1,j,mat);
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]=='O'){
                    mat[i][j]='X';
                }
                else if(mat[i][j]=='1'){
                    mat[i][j]='O';
                }
            }
        }
    }
    void dfs(int i, int j, vector<vector<char>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        mat[i][j]='1';

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int row = i + dr[k];
            int col = j + dc[k];
            if (row >= 0 && row < n && col >= 0 && col < m &&
                mat[row][col] == 'O') {
                dfs(row, col,mat);
            }
        }
    }

};