class Solution {
    int generate_index(char ch) {
        if (ch == '.') return -1;
        return ch - '0';
    }

public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rows[9][10]{};
        bool cols[9][10]{};
        bool boxes[3][3][10]{};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                int res = generate_index(board[i][j]);
                if (res == -1) continue;

                int br = i / 3;
                int bc = j / 3;

                if (rows[i][res] || cols[j][res] || boxes[br][bc][res]) {
                    return false;
                }

                rows[i][res] = true;
                cols[j][res] = true;
                boxes[br][bc][res] = true;
            }
        }

        return true;
    }
};