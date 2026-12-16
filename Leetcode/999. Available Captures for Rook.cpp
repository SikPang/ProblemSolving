class Solution {
private:
    int GetTargetedPawn(vector<vector<char>>& board, int y, int x){
        int count = 0;

        for (int i=x+1; i<board[0].size(); ++i){
            if (board[y][i] == 'B') break;
            if (board[y][i] == 'p') {
                ++count;
                break;
            }
        }

        for (int i=x-1; i>=0; --i){
            if (board[y][i] == 'B') break;
            if (board[y][i] == 'p') {
                ++count;
                break;
            }
        }

        for (int i=y+1; i<board.size(); ++i){
            if (board[i][x] == 'B') break;
            if (board[i][x] == 'p') {
                ++count;
                break;
            }
        }

        for (int i=y-1; i>=0; --i){
            if (board[i][x] == 'B') break;
            if (board[i][x] == 'p') {
                ++count;
                break;
            }
        }
        return count;
    }

public:
    int numRookCaptures(vector<vector<char>>& board) {
        int count = 0;

        for (int i=0; i<board.size(); ++i){
            for (int j=0; j<board[0].size(); ++j){
                if (board[i][j] == 'R'){
                    count += GetTargetedPawn(board, i, j);
                }
            }
        }
        return count;
    }
};