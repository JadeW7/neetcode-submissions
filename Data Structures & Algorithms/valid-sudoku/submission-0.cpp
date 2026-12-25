class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<set<char>> row(9);
        vector<set<char>> col(9);
        vector<set<char>> sq(9);
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                char num = board[r][c];
                if (num == '.') continue;
                if (row[r].contains(num)) {
                    //cout << r << c << " num: " << num << "\n";
                    return false;
                }
                else row[r].insert(num);
                if (col[c].contains(num)) {
                    //cout << r << c << " num: " << num << "\n";
                    return false;
                }
                else col[c].insert(num);
                int id = (r / 3) * 3 + (c / 3);
                if (sq[id].contains(num)) {
                    //cout << r << c << " num: " << num << "\n";
                    return false;
                }
                else sq[id].insert(num);
            }
        }
        return true;
    }
};
