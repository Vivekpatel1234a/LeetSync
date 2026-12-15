class Solution {
public:
    int m,n;
    pair<int,int>dfs(int i, int j, vector<vector<int>>& land){
        int maxi=i;
        int maxj=j;
        if(i+1<m && land[i+1][j]==1){
            land[i+1][j]=0;
           auto[maxi2,maxj2]=dfs(i+1,j,land);
           maxi=max(maxi,maxi2);
           maxj=max(maxj,maxj2);
        }
        if(j+1<n && land[i][j+1]==1){
            land[i][j+1]=0;
            auto[maxi2,maxj2]=dfs(i,j+1,land);
           maxi=max(maxi,maxi2);
           maxj=max(maxj,maxj2);
        }
        return {maxi,maxj};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
         m=land.size();
         n=land[0].size();
         vector<vector<int>>result;
        int cnt=0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
               if(land[i][j]==1){
                land[i][j]=0;
                pair<int,int>ans=dfs(i,j,land);
                result.push_back({i,j,ans.first,ans.second});
               } 
            }
        }
        return result;
    }
};