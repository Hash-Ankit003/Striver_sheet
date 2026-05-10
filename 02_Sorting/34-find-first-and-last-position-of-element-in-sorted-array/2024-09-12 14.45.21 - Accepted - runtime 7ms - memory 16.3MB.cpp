class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans(2,-1);
        if(nums.empty()){
            return ans;
        }
        int low=0,high=nums.size()-1,mid,first=-1,last=-1;
        while(low<=high){
            mid=low+(high-low)/2;
            if(nums[mid]==target){
                first=mid;
                high=mid-1;
            }
            else if(nums[mid]<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        low=0,high=nums.size()-1;
         while(low<=high){
            mid=low+(high-low)/2;
            if(nums[mid]==target){
                last=mid;
                low=mid+1;
            }
            else if(nums[mid]<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        if(first==-1||last==-1){
            return ans;
        }
        ans[0]=first;
        ans[1]=last;
        return ans;
        
    }
};