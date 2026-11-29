class Solution {
public:

    int calculateMinimumHP(vector<vector<int>>& dungeon) {
       int m=dungeon.size();
       int n=dungeon[0].size();
       int dp[m][n];
       for(int i=m-1; i>=0; i--){
        for(int j=n-1; j>=0; j--){
            if(i==m-1 && j==n-1){
                if(dungeon[i][j]<=0){
                    dp[i][j]=abs(dungeon[i][j])+1;
                }
                else{
                    dp[i][j]=1;
                }
            }
            else{
               int down=(i+1==m?INT_MAX:dp[i+1][j]);
               int right=(j+1==n?INT_MAX:dp[i][j+1]);
               int req=min(right,down)-dungeon[i][j];
               if(req<=0)dp[i][j]=1;
               else dp[i][j]=req;
            }
        }
       }
       return dp[0][0];
    }
};

/*
////top down
class Solution {
public:
    int m,n;
    int dp[1001][1001];
    int solve(int i, int j, vector<vector<int>>& grid){
        if(i==m-1 && j==n-1){
            if(grid[i][j]<=0)return abs(grid[i][j])+1;
            else return 1;
        }
        if(i==m || j==n)return INT_MAX;
        if(dp[i][j]!=-1)return dp[i][j];
        int down=solve(i+1,j,grid);
        int right=solve(i,j+1,grid);
        int requirement=min(down,right)-grid[i][j];
        if(requirement<=0)return dp[i][j]=1;
        else return dp[i][j]=requirement;
    }
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        m=dungeon.size();
        n=dungeon[0].size();
        memset(dp,-1,sizeof(dp));
        int ans=solve(0,0,dungeon);
        return abs(ans);
    }
};
*/

///////////////////////BINARY SEARCH/////////////
/*
class Solution {
public:
    int m,n;
    unordered_map<string,int>mp;
    //in this fn when it goes out of bound return 0,otherwise before going on that grid update their health and if its beome <=0 return 0; If he reaches the final state return 1 , otherwise call for the solve(,,i+1,)||solve(,,j+1,); 
    int cansurvive(vector<vector<int>>& dungeon,int health, int i, int j){
        if(i>=m || j>=n)return 0;
        health+=dungeon[i][j];
        if(health<=0)return 0;
        if(i==m-1 && j==n-1) return 1;
        string key=to_string(i)+to_string(j)+to_string(health);
        if(mp.count(key))return mp[key];
        return mp[key]=(cansurvive(dungeon,health,i+1,j)||cansurvive(dungeon,health,i,j+1));
    }
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        m=dungeon.size();
        n=dungeon[0].size();
        int low=1;
        int high=4*1e7;//coz 200*200*10^3=4*1e7
        int ans=0;  //we store reult in this
        // we applied BS to find the result if he can survive check on low health otherwise check on the higher health
        while(low<=high){
            int mid=low+(high-low)/2;
            if(cansurvive(dungeon,mid,0,0)){
                high=mid-1;
                ans=mid;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};

*/