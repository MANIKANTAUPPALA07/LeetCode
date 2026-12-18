class Solution {
public:
    bool isPoss(int i,int j,int f,vector<vector<char>>& board,int n,int m) {
        char ch = char(f + '0');
        
        // right
        for(int k = 0;k < m;k++) {
            if(board[i][k] == ch) return false;
        }

        // Down
        for(int k = 0;k < n;k++) {
            if(board[k][j] == ch) return false;
        }

        //3x3 Check
        // int st = (i+1 / 3);
        int stI = (i / 3) * 3;
        int stJ = (j / 3) * 3;
        for(int k1 = stI;k1 < stI+3;k1++) {
            for(int k2 = stJ;k2 < stJ+3;k2++) {
                if(board[k1][k2] == ch) return false;
            }
        }

        return true;
    }
    bool DFS(int i,int j,vector<vector<char>>& board,int n,int m) {
        
        if(j == m) {
            i++;
            j = 0;
        }

        if(i == n) return true;

        if(board[i][j] != '.') {
            return DFS(i,j+1,board,n,m);
        }
        for(int k = 1;k <= 9;k++) {
            if(isPoss(i,j,k,board,n,m)) {
                board[i][j] = char(k + '0');
                if(DFS(i,j+1,board,n,m)) {
                    return true;
                }
                board[i][j] = '.';
            }
        }

        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        
        DFS(0,0,board,n,m);
    }
};