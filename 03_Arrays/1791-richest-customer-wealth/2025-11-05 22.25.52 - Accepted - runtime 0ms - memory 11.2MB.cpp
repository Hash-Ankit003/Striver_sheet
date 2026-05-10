class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int ans=0;
        int money=0;
        int m=accounts.size();
        int n=accounts[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                money+=accounts[i][j];
            }
            ans=max(ans,money);
            money=0;

        }
        return ans;
        
    }
};