class Solution {
public:
    int find_max(vector<int>&nums){
        int n=nums.size(),maxi=nums[0];
        for(int i=0;i<n;i++){
            if(nums[i]>maxi){
                maxi=nums[i];
            }
        }
        return maxi;
    }
    bool summation(vector<int> nums,int divisor,int threshold){
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
           sum+=ceil((double)(nums[i])/divisor); 
        }
        return sum<=threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1,high=find_max(nums),mid,ans;
        while(low<=high){
            mid=(low+high)/2;
            if(summation(nums,mid,threshold)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
}; 