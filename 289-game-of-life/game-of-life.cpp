class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = static_cast<int>(board.size());
        int n = static_cast<int>(board[0].size());

        // State encoding:
        // 0: dead -> dead
        // 1: live -> live
        // 2: live -> dead
        // 3: dead -> live
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                int liveNeighbors = 0;

                for (int dr = -1; dr <= 1; ++dr) {
                    for (int dc = -1; dc <= 1; ++dc) {
                        if (dr == 0 && dc == 0) {
                            continue;
                        }
                        int nr = r + dr;
                        int nc = c + dc;
                        if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                            (board[nr][nc] == 1 || board[nr][nc] == 2)) {
                            ++liveNeighbors;
                        }
                    }
                }

                if (board[r][c] == 1 && (liveNeighbors < 2 || liveNeighbors > 3)) {
                    board[r][c] = 2;
                } else if (board[r][c] == 0 && liveNeighbors == 3) {
                    board[r][c] = 3;
                }
            }
        }

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                board[r][c] %= 2;
            }
        }
    }
};
