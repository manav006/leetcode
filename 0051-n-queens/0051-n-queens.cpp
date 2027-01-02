class Solution {
public:
    int count =0;
    bool check(vector<string>&board , int row , int col){

        for(int j =0;j<board.size() ;j++){
            if(board[row][j]=='Q'){
                return false;
            }
        }

        for(int i =0; i<=row ;i++){
            if(board[i][col]=='Q'){
                return false;
            }
        }

        int cr =row;
        int cc = col;
        while(cr>=0 && cc>=0){

           if(board[cr][cc]=='Q'){
            return false;
           }
           cr--;
           cc--;
         
        }

        cr = row;
        cc= col;
        while(cr>=0 && cc<board.size()){

           if(board[cr][cc]=='Q'){
            return false;
           }
           cr--;
           cc++;
         
        }


        return true;
    }
    void roam(int n , vector<vector<string>>& ans,vector<string>&board ,int row , int col){
        if(count== board.size()){
            ans.push_back(board);
            return;
        }
        if(col>=board.size()){
            return;
        }
        int flag= check(board , row , col);
        if(flag ==true){
            board[row][col]='Q';
            count++;
            roam(n , ans , board , row+1 , 0);
            board[row][col]='.';
            count--;
        }
            roam(n,ans, board , row, col+1);
         
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>board(n, string(n,'.'));
        roam(n,ans,board ,0 ,0);
        return ans;
    }
};