class Solution {
public:
    int majorityElement(vector<int>& nums) {
   int count=0;
    int element;
    for(int i=0;i<nums.size();i++){
        if(count==0){
            count++;
            element=nums[i];
        }
        else if(nums[i]==element){
            count++;
        }
        else{
            count--;
        }
    }
        /*int new_count=0;
    for(int i=0;i<n;i++){
        if(nums[i]==element){
            new_count++;
        }
    }*/
    return element;}
    
};