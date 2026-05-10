class Solution {
public:
    int strStr(string haystack, string needle) {
        int check=0;
        int j=0;
        int n=haystack.size();
        int m=needle.size();
        for(int i=0;i<n;i++){
            int check=0;
            if(haystack[i]==needle[0]){
                for( j=0;j<m;j++){
                    if(haystack[i+j]==needle[j]){}
                    else{
                         check=1;
                        break;
                    }
                }
                if(check==1&&i<n)continue;
                if(check==0)return i;
               
                }
                
                
            }
            return -1;
        }
        
    
}; 