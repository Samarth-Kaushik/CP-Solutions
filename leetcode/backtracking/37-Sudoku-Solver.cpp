class Solution {
public:
    bool isValid(int row, int col, char ch, vector<vector<char>>& board){
        for(int i = 0; i < 9; i++){
            if(i != row && board[i][col] == ch) return false;
        }
        for(int j = 0; j < 9; j++){
            if(j != col && board[row][j] == ch) return false;
        }

        int rowSt = (row/3)*3;
        int colSt = (col/3)*3;
        for(int i = rowSt; i < rowSt+3; i++){
            for(int j = colSt; j < colSt+3; j++){
                if(!(i == row && j == col) && board[i][j] == ch) return false;
            }
        }
        return true;
    }
    bool fill(int row, int col, vector<vector<char>>& board){
        for(int i = 1; i <= 9; i++){
            char ch = i + '0';
            if(isValid(row, col, ch, board)){
                board[row][col] = ch;
                if(solve(board)) return true;
            }
            board[row][col] = '.';
        }
        return false;
    }
    bool solve(vector<vector<char>>& board){
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] == '.'){
                    return fill(i, j, board);
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};