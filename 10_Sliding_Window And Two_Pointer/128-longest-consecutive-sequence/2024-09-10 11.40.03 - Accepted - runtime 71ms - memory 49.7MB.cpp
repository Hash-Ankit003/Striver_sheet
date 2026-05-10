class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        sort(nums.begin(),nums.end());
        int longest=1,counter=1,lastsmallest=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]-1==lastsmallest){
                counter++;
                lastsmallest=nums[i];
            }
            else if(lastsmallest!=nums[i]){
                counter=1;
                lastsmallest=nums[i];
            }
            longest=max(longest,counter);
        }
        return longest;
        
    }
};