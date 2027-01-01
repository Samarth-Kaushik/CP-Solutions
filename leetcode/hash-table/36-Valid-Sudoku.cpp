class Solution {
public:
    bool exists(int row, int col, char ch, vector<vector<char>>& board){
        for(int j = 0; j < 9; j++){
            if(j != col && board[row][j] == ch) return true;
        }
        for(int i = 0; i < 9; i++){
            if(i != row && board[i][col] == ch) return true;
        }

        int stRow = (row/3)*3;
        int stCol = (col/3)*3;
        for(int i = stRow; i < stRow+3; i++){
            for(int j = stCol; j < stCol+3; j++){
                if(!(i == row && j == col) && board[i][j] == ch) return true;
            }
        }
        return false;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] != '.'){
                    if(exists(i, j, board[i][j], board)) return false;
                }
            }
        }
        return true;

    }
};