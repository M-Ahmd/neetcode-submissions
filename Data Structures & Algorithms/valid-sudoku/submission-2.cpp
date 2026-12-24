class Solution {
    int generate_index(char ch) {
        if (ch == '.') return -1;
        return ch - '0';
    }

   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        uint16_t rows[9]{};
        uint16_t cols[9]{};
        uint16_t boxes[3][3]{};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                int res = generate_index(board[i][j]);
                if (res == -1) continue;

                uint16_t mask = 1u << res;
                int br = i / 3;
                int bc = j / 3;

                if ((rows[i] & mask) || (cols[j] & mask) || (boxes[br][bc] & mask)) {
                    return false;
                }

                rows[i] |= mask;
                cols[j] |= mask;
                boxes[br][bc] |= mask;
            }
        }
        return true;
    }
};