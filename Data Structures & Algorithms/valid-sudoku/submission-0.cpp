class Solution {
    int generate_index(char ch) {
        if (ch == '.') return -1;
        return ch - '0';
    }

   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // check rows
        for (auto& vec : board) {
            bool arr[10]{};
            for (auto& ch : vec) {
                int res = generate_index(ch);
                if (res == -1) continue;
                if (arr[res]) return false;
                arr[res] = true;
            }
        }
        // check columns
        for (int i = 0; i < 9; i++) {
            bool arr[10]{};
            for (int j = 0; j < 9; j++) {
                int res = generate_index(board[j][i]);
                if (res == -1) continue;
                if (arr[res]) return false;
                arr[res] = true;
            }
        }
        // check boxes
        for (int i = 0; i < 6; i += 3)
            for (int j = 0; j < 6; j += 3) {
                bool arr[10]{};
                for (int x = i; x < i + 3; x++)
                    for (int y = j; y < j + 3; y++) {
                        int res = generate_index(board[x][y]);
                        if (res == -1) continue;
                        if (arr[res]) return false;
                        arr[res] = true;
                    }
            }
        return true;
    }
};
