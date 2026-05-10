class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
   int i=0;
    vector<int>ans;
    for(int j=0;j<nums.size();j++){
        if(nums[i]!=nums[j]){
            i++;
            nums[i]=nums[j];
            }
        }
    int   k=i+1;
    for(int i=0;i<k;i++){
        ans.push_back(nums[i]);
        }
        return k;
        
    
        
    }
};