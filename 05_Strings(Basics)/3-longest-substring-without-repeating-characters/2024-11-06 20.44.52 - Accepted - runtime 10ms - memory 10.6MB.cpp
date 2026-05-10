class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlength=0;
          for(int i=0;i<s.length();i++){
            int hash[255]={0};
            int length;
            for(int j=i;j<s.length();j++){
                if(hash[s[j]]==1){
                    break;
                }
                length=j-i+1;
                hash[s[j]]=1;
                maxlength=max(length,maxlength);
            }
        }
        return maxlength;
        
    }
};