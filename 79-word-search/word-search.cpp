class Solution {
public:
    vector<vector<int>> directions{{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    int n, m;

    bool find(vector<vector<char>>& board, int i, int j, int id, string word) {
        if (id == word.length())
            return true;

        if (i < 0 || j < 0 || i >= n || j >= m || board[i][j] == '$')
            return false;

        if (board[i][j] != word[id])
            return false;

        char temp = board[i][j];
        board[i][j] = '$';

        for (auto& dir : directions) {
            int ni = i + dir[0];
            int nj = j + dir[1];

            if (find(board, ni, nj, id + 1, word))
                return true;
        }

        board[i][j] = temp;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        n = board.size();
        m = board[0].size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == word[0] && find(board, i, j, 0, word))
                    return true;
            }
        }
        return false;
    }
};