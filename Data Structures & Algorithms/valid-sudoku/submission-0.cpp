class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, set<int>> columns_map;
        unordered_map<int, set<int>> rows_map;
        unordered_map<int, set<int>> sub_boxes;
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if(board[i][j] == '.')
                    continue;
                if (columns_map[i].find(board[i][j]) != columns_map[i].end() || 
                    rows_map[j].find(board[i][j]) != rows_map[j].end() || 
                    sub_boxes[(j / 3) * 3 + (i / 3)].find(board[i][j]) != sub_boxes[(j / 3) * 3 + (i / 3)].end()) {
                        cout << i <<  j << endl;
                        return false;
                    }
                columns_map[i].insert(board[i][j]);
                rows_map[j].insert(board[i][j]);
                sub_boxes[(j / 3) * 3 + (i / 3)].insert(board[i][j]);
            }
        }
        return true;
    }
};
