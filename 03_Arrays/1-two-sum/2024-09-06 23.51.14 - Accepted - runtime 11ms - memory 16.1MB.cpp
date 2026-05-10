class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> mapp;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            int num=nums[i];
            int next=target-num;
            if(mapp.find(next)!=mapp.end()){
                ans.push_back(mapp[next]);
                ans.push_back(i);
                
            }
            mapp[num]=i;
        }
    return ans;}
};