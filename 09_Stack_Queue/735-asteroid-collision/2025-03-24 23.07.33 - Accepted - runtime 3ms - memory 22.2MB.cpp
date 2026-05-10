class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> ans;
        int n=asteroids.size();
        for(int i=0;i<n;i++){
            if(asteroids[i]>0){
                ans.push(asteroids[i]);
            }
            else{
                while((!ans.empty() && ans.top()>0) && ans.top()<-(asteroids[i])){
                    ans.pop();
                }
                if(!ans.empty() && ans.top()==-asteroids[i]){
                ans.pop();
                }

                else if(ans.empty() || ans.top()<0){
                    ans.push(asteroids[i]);
                }
            
            
            }
        }
        vector<int> ans1;
      while(!ans.empty()){
        ans1.push_back(ans.top());
        ans.pop();
      }
      reverse(ans1.begin(),ans1.end());
        return ans1;
        
    }
};