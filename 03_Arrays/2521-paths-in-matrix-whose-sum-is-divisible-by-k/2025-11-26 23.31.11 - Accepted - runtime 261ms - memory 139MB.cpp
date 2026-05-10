class Solution {
public:
int m,n;
int M=1e9+7;
int fun(int i,int j,int sum,vector<vector<int>>& grid,vector<vector<vector<int>>>&dp,int k){
    if(i>=m||j>=n){
        return 0;
    }
    if(i==m-1 && j==n-1){
        return (sum+grid[i][j])%k==0;
    }
    if(dp[i][j][sum]!=-1){
        return dp[i][j][sum];
    }
    int down=fun(i+1,j,(sum+grid[i][j])%k,grid,dp,k);
    int right=fun(i,j+1,(sum+grid[i][j])%k,grid,dp,k);

    return dp[i][j][sum]=(down +right)%M;
}
 int numberOfPaths(vector<vector<int>>& grid, int k) {
    m=grid.size();
    n=grid[0].size();
    vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(k,-1)));
    return fun(0,0,0,grid,dp,k);
    }
};