class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<int>prev(m,0),cur(m,0);
        for(int j=0;j<m;j++)prev[j]=matrix[0][j];
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                int up=matrix[i][j]+prev[j];
                
                int leftDiag = matrix[i][j] + (j - 1 >= 0 ? prev[j - 1] : 1e8);
                int rightDiag = matrix[i][j] + (j + 1 < m ? prev[j + 1] : 1e8);
               
                cur[j]=min(up,min(leftDiag,rightDiag));
            }
            prev=cur;
        }
        int mini=1e8;
        for(int j=0;j<m;j++){
            mini=min(mini,prev[j]);
        }
        return mini;
        
    }
};