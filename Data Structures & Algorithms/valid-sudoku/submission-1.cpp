class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_map<int, unordered_set<char>> rows, cols, boxes;

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.') {
                    continue;
                }

                char val = board[i][j];

                int boxIndex = (i / 3) * 3 + (j / 3);

                if(rows[i].find(val) != rows[i].end() ||
                   cols[j].find(val) != cols[j].end() ||
                   boxes[boxIndex].find(val) != boxes[boxIndex].end()) {

                    return false;
                }

                rows[i].insert(val);
                cols[j].insert(val);
                boxes[boxIndex].insert(val);
            }
        }

        return true;
    }
};