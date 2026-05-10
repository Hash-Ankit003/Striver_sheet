class Solution {
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return steps(dp,n);
         }
    int steps(vector<int>&dp,int n){
        if(n==1||n==0)
        return 1;

        if(dp[n]!=-1)
        return dp[n];

        return dp[n]=steps(dp,n-1)+steps(dp,n-2);
    }
};