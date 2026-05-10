class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> hash(255, -1);

        int n=s.length(),l=0,r=0,maxlength=0;
        if(n==0){
            return n;
        }
        
        while(r<n){
             if(hash[s[r]]!=-1){
                 if(hash[s[r]]>=l){
                     l=hash[s[r]]+1;
                 }
             }
           int length=r-l+1;
            maxlength=max(length,maxlength);
            hash[s[r]]=r;
            r++;
        
        
        }
        return maxlength;
        
        
    }
};