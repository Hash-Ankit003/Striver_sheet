class Solution {
public:
    bool isRobotBounded(string instructions) {
        int dir=0;
        int x=0,y=0;
        int n=instructions.size();
        for(int i=0;i<n;i++){
            if(instructions[i]=='G'){
                if(dir==0)y++;
               else if(dir==1)x--;
               else if(dir==2)y--;
                else x++;
              }
              else if(instructions[i]=='L'){
                dir++;
                if(dir>3)dir=0;
              }
              else{
                dir--;
                if(dir<0)dir=3;
              }
        }
        if(x==0 && y==0)return true;
        else if(dir!=0)return true;
        else return false;
    }
    
};