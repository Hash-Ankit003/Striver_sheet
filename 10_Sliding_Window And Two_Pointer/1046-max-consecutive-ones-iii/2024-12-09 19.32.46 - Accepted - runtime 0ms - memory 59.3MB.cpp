class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int zeros=0, left =0,right=0,length=0,max_length=0;
        while(right<nums.size()){
            if(nums[right]==0){
                zeros++;
            }
             while(zeros>k){
                    if(nums[left]==0){
                        zeros--;
                    }
                    left++;
                }
            
            if(zeros<=k){
                length=right-left+1;
                max_length=max(max_length,length);
            }
            right++;
            }
             return max_length; 
        }
      
};