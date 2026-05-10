class Solution {
public:
int Triangle(int i,int j,vector<vector<int>>& triangle,vector<vector<int>>&dp){
    if(i==triangle.size()-1)return triangle[i][j];
    if (dp[i][j] != -1) return dp[i][j];
    int down=triangle[i][j]+Triangle(i+1,j,triangle,dp);
    int down_right=triangle[i][j]+Triangle(i+1,j+1,triangle,dp);
    return min(down,down_right);
}

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));
        for(int j=0;j<n;j++) dp[n-1][j]=triangle[n-1][j];
        for(int i=n-2;i>=0;i--){
            for(int j=i;j>=0;j--){
                int down=triangle[i][j]+dp[i+1][j];
                int down_right=triangle[i][j]+dp[i+1][j+1];
                dp[i][j]=min(down,down_right);
            }
        }
   
        return dp[0][0];
        
    }
};