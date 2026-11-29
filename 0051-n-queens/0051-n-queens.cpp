class Solution {
public:
    void solve(int col,vector<string> &board, vector<vector<string>> &ans,vector<int> &leftCol, vector<int> &upperDia, vector<int> &lowerDia, int n){
        if(col==n){
            ans.push_back(board);
            return;
        }

        for(int i=0;i<n;i++){
            if(!leftCol[i] && !upperDia[n-1+col-i] && !lowerDia[i+col]){
                board[i][col]='Q';
                leftCol[i]=1;
                upperDia[n-1+col-i]=1;
                lowerDia[i+col]=1;
                solve(col+1,board,ans,leftCol,upperDia,lowerDia,n);
                board[i][col]='.';
                leftCol[i]=0;
                upperDia[n-1+col-i]=0;
                lowerDia[i+col]=0;
            }
        }

    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }

        vector<int> leftCol(n,0),lowerDia(2*n-1,0),upperDia(2*n-1,0);

        solve(0,board,ans,leftCol,upperDia,lowerDia,n);
        return ans;
    }
};