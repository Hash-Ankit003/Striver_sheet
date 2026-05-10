class Solution {
public:
    bool possible_bouquet(vector<int>&bloomDay,int Day,int m,int k){
        int n=bloomDay.size();
        int count=0;
        int total_bouquet=0;
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=Day){
                count++;
            }
            else{
                total_bouquet+=count/k;
                count=0;
              }
        }
        total_bouquet+=count/k;
        return total_bouquet>=m;
        
    }
    
    int minDays(vector<int>& bloomDay, int m, int k) {
        int s=bloomDay.size();
        long long required_flowers=m*1ll*k*1ll;
        if(required_flowers>s){
            return -1;
        }
        
        int mini=bloomDay[0],maxi=bloomDay[0];
        for(int i=0;i<s;i++){
            maxi=max(maxi,bloomDay[i]);
            mini=min(mini,bloomDay[i]);
        }
        int low=mini,high=maxi,mid;
        while(low<=high){
            mid=(high+low)/2;
            if(possible_bouquet(bloomDay,mid,m,k)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};