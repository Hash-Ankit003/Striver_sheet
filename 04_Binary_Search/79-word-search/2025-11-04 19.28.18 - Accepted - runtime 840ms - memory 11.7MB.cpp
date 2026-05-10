class Solution {
public:
    bool search(vector<vector<char>>&board,string word,int i,int j,int length){
        if(length==word.size())return true;
        if(i<0||i>=board.size()||j<0||j>=board[0].size()||board[i][j]!=word[length])
                return false;

        int temp=board[i][j];
        board[i][j]='$';
        
        int next_letter=search(board,word,i+1,j,length+1)||
                        search(board,word,i-1,j,length+1)||
                        search(board,word,i,j+1,length+1)||
                        search(board,word,i,j-1,length+1);
            
            board[i][j]=temp;

            return next_letter;

    }
    bool exist(vector<vector<char>>& board, string word) {
        
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]==word[0]){
                    if(search(board,word,i,j,0)) return true;
                }
            }
        }
        return false;
        
    }
};