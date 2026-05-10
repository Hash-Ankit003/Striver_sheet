class Solution {
public:
    int minMoves(vector<int>& nums) {
        int move=0;
        int maxi=nums[0];
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,nums[i]);
        }
        for(int i=0;i<nums.size();i++){
            for(int j=nums[i];j<maxi;j++){
                if(nums[i]<maxi){
                    nums[i]++;
                    move++;
                }
            }
        }
        return move;
    }
};