class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int index,low=0,high=nums.size()-1,mid;
    
        while(low<=high){
            mid=low+(high-low)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                index=mid+1;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return index;
    }
};