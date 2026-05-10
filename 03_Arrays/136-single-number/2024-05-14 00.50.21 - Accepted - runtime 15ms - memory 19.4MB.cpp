class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int l=nums.size();
        int xorr=0;
        
        for(int i=0;i<l;i++){
            xorr=xorr^nums[i];
        }
         return xorr;
        
    }
};