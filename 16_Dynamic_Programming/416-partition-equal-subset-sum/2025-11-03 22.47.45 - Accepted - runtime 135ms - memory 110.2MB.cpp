class Solution {
public:
    bool answer(int n,int target,vector<int>&nums,vector<vector<int>>&dp){
        if(target==0)return true;
        if(n==0)return (nums[0]==target);
        if(dp[n][target]!=-1) return dp[n][target];

        bool not_take=answer(n-1,target,nums,dp);
        bool take =false;
        if(target>=nums[n])take=answer(n-1,target-nums[n],nums,dp);

        return dp[n][target]=take||not_take;
    }
    bool canPartition(vector<int>& nums) {
        int totalsum=0;
        for(int i=0;i<nums.size();i++)totalsum+=nums[i];
        if(totalsum%2)return false;
        int target=totalsum/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,-1));
        return answer(nums.size()-1,target,nums,dp);
    }
};