class Solution {
public: 
    vector<vector<int>>vis;
    void dfs(int i,int j,vector<vector<int>>&land,int &i1,int &j1,int n,int m){
        if(i+1<n&&j<m&&land[i+1][j]==1&&vis[i+1][j]==0){
            vis[i+1][j]=1;
            dfs(i+1,j,land,i1,j1,n,m);
        }
        if(j+1<m&&i<n&&land[i][j+1]==1&&vis[i][j+1]==0){
             vis[i][j+1]=1;
            dfs(i,j+1,land,i1,j1,n,m);
        }
        j1=max(j1,j);
        i1=max(i1,i);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>a;
        int n=land.size();
        int m=land[0].size();
        vis.resize(n,vector<int>(m, 0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int i1=-1,j1=-1;
                if(vis[i][j]==0&&land[i][j]==1){
                    vis[i][j]=1;
                    dfs(i,j,land,i1,j1,n,m);
                    a.push_back({i,j,i1,j1});
                }
            }
        }
        return a;
    }
};