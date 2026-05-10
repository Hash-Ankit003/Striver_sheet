// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        int first_version=1,last_version=n,mid;
        while(first_version<last_version){
               mid=first_version+(last_version-first_version)/2;
            if(isBadVersion(mid)){
               

                last_version=mid;
            }
            else{
                first_version=mid+1;
            }
         
        }
        return first_version;
    }
};