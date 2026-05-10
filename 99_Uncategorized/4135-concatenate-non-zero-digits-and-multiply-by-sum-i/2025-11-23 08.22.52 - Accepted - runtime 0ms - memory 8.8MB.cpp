class Solution {
public:
    long long sumAndMultiply(int n) {
        int temp=0;
        long long sum=0;
        long long num=0;
        int mul=1;
        while(n>0){
            temp=n%10;
            if(temp!=0){
                sum+=temp;
                num=temp*mul+num;
                mul*=10;
            }
           n= n/10;
        }
    return num*sum;
    }
};