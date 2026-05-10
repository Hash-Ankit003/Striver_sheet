class Solution {
public:

    int mySqrt(int x) {
        int left=1,right=x;
        if(x==0 || x==1)return x;
        long long ans=0;
        while(left<=right){
            int mid=left + (right-left)/2;
            long long sq=(long long)mid*mid;
            if(sq==x)return mid;
            else if(sq>x)
                right=mid-1;

            else {
                ans= mid;
                left=mid+1;}
        }
        return ans;
        
    }
};