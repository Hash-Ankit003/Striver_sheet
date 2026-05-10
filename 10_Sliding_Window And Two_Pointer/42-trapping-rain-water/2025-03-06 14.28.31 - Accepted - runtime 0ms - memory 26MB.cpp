class Solution {
public:
    int trap(vector<int>& height) {
        int leftmax=0,rightmax=0,total=0,ltptr=0,rtptr=height.size()-1;
        while(ltptr<rtptr){
            if(height[ltptr]<=height[rtptr]){
                if(leftmax>height[ltptr]){
                    total+=leftmax-height[ltptr];
                }
                else{
                    leftmax=height[ltptr];
                }
                ltptr++;
            }
            else{
             if(rightmax>height[rtptr]){
                    total+=rightmax-height[rtptr];
                }
                else{
                    rightmax=height[rtptr];
                }
                rtptr--;

            }
        }
        return total;
        
    }
};
