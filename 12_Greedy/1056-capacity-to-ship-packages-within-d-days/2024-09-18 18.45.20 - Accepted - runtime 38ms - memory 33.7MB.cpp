class Solution {
public:
    
    int maxi_weight(vector<int>&weights){
        int n=weights.size(),maxi=weights[0];
        for(int i=0;i<n;i++){
            if(weights[i]>maxi){
                maxi=weights[i];
            }
        }
        return maxi;
    }
    
    int total_weight(vector<int>&weights){
        int n=weights.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=weights[i];
        }
        return sum;
    }
    
    bool UNDER_DAYS(vector<int>&weights,int mid,int days){
        int count=0,answer=0;
        int size=weights.size();
        for(int i=0;i<size;i++){
            answer+=weights[i];
            if(answer>mid){
              count++;
              answer=0;
              i--;
            }      
            
        }
        count++;
        return count<=days;
 }
    
    int shipWithinDays(vector<int>& weights, int days){
        if(days==1){
            return total_weight(weights);
        }
        int low=maxi_weight(weights),mid;
        int high=total_weight(weights);
        while(low<=high){
            mid=(low+high)/2;
            if(UNDER_DAYS(weights,mid,days)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};