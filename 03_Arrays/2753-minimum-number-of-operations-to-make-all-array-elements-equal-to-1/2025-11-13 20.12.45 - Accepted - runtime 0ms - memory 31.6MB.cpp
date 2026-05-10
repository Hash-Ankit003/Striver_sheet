class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int minoper=nums[0];
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                int ans=0;
                for(int i=0;i<n;i++){
                    if(nums[i]!=1)ans++;
                }
          
                return ans;
            }
             
            if(i<n-1)
            minoper=gcd(minoper,nums[i+1]);
            }
            if(minoper!=1)return -1;

            int ans=1e9;
            for(int i=0;i<n;i++){
                int oper=nums[i];
                for(int j=i+1;j<n;j++){
                    oper=gcd(oper,nums[j]);
                    if(oper==1){
                        ans=min(ans,j-i-1+n);
                        break;
                    }
                }
            }


        return ans;
        
    }
};