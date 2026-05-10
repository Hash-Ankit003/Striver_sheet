class Solution {
public:
    int maximum(vector<int>&nums){
        int maxi=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]>maxi){
                maxi=nums[i];
            }
        }
        return maxi;
    }
    int Sum(vector<int>&v){
       int sum=0;
        for(int i=0;i<v.size();i++){
            sum+=v[i];
        }
        return sum;
    }
    bool possible(vector<int>&v,int mid,int k){
        int subarray=1;
        int summation=0;
        for(int i=0;i<v.size();i++){
            if(summation+v[i]<=mid){
                summation+=v[i];
                }
            else{
                subarray++;
                summation=v[i];
            }
        }
        return subarray<=k;
    }
    int splitArray(vector<int>& nums,int k) {
        int low=maximum(nums);
        int high=Sum(nums);
        int mid;
        while(low<=high){
            mid=(low+high)/2;
            if(possible(nums,mid,k)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        
       return low; 
    }
};