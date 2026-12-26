class Solution {
public:
    int findCircleNum(vector<vector<int>>& adj) {
        int V=adj.size();
        int cnt=0;
        vector<int> visited(V,0);
        for(int i=0;i<V;i++){
            if(!visited[i]){
                cnt++;
                dfs(i,adj,visited);
            }
        }
        return cnt;
    }
    void dfs(int i,const vector<vector<int>>& adj,vector<int> &visited){
        visited[i]=1;
        for(int j=0;j<adj.size();j++){
            if(adj[i][j]==1 && !visited[j]){
            dfs(j,adj,visited);}
        }
    }
};