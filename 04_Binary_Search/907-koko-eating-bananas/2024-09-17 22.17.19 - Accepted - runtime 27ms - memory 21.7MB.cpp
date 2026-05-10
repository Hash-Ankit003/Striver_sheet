class Solution {
public:
    int findmax(vector<int>&piles){
        int maxi=piles[0];
        int n=piles.size();
        for(int i=0;i<n;i++){
            if(piles[i]>maxi){
                maxi=piles[i];
            }
        }
        return maxi;
    }
  long long calculatehours(vector<int>&piles,int hours){
            int n=piles.size();
            long long totalH=0;
        for(int i=0;i<n;i++){
            totalH+=(long long)(piles[i]+hours-1)/hours;
        }
        return totalH;
        
    
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=findmax(piles),mid,ans=high;
        while(low<=high){
            mid=(low+high)/2;
            long long requiredhour=calculatehours(piles,mid);
            if(requiredhour<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
            
        }
        return ans;
        
        
    }
};