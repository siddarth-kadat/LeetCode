class Solution {
public:
    void solve(int col,vector<string> &board, vector<int> &leftCol, vector<int> &upperDia, vector<int> &lowerDia, int n, int* count){
        if(col==n){
            (*count)++;
            return;
        }

        for(int i=0;i<n;i++){
            if(!leftCol[i] && !upperDia[n-1+col-i] && !lowerDia[i+col]){
                board[i][col]='Q';
                leftCol[i]=1;
                upperDia[n-1+col-i]=1;
                lowerDia[i+col]=1;
                solve(col+1,board,leftCol,upperDia,lowerDia,n,count);
                board[i][col]='.';
                leftCol[i]=0;
                upperDia[n-1+col-i]=0;
                lowerDia[i+col]=0;
            }
        }

    }

    int totalNQueens(int n) {
        vector<string> board(n);
        string s(n,'.');
        int count=0;
        
        for(int i=0;i<n;i++){
            board[i]=s;
        }

        vector<int> leftCol(n,0),lowerDia(2*n-1,0),upperDia(2*n-1,0);

        solve(0,board,leftCol,upperDia,lowerDia,n,&count);
        return count;
    }
};