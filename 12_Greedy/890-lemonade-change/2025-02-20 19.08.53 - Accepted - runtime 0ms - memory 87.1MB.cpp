class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
    
        int n=bills.size();
        int note5=0;
        int note10=0;
        for(int i=0;i<n;i++){
            if(bills[i]==5){
            note5++;
            }

            else if(bills[i]==10){
                if(note5>=1){
                note10++;
                note5--;
                }
                else{
                    return false;
                }

            }
            else{
                if(note5>0 && note10>0){
                     note5--;
                     note10--;
                }
                else if(note5>=3){
                    note5-=3;
                    
                }
                else{
                    return false;
                }

            }
        }
        return true;
        
    }
};