class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
       vector<int>current;
        sequence(nums,0,current,ans);
        return ans;
        
    }
    void sequence(vector<int>&nums,int index,vector<int>&current,vector<vector<int>>&ans){
        if(index==nums.size()){
            ans.push_back(current);
            return ;
        }
        current.push_back(nums[index]);
        sequence(nums,index+1,current,ans);
        current.pop_back();
        sequence(nums,index+1,current,ans);
    }
};