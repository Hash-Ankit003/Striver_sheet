class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int maxi=0;
        int mini=nums[0];
        int arr[10000]={0};
        vector<int>missing;
        for(int i=0;i<nums.size();i++){
            arr[nums[i]]=1;
            maxi=max(nums[i],maxi);
            mini=min(mini,nums[i]);
        }
        for(int i=mini;i<maxi;i++){
            if(arr[i]==0)missing.push_back(i);
        }
        return missing;
    }
};