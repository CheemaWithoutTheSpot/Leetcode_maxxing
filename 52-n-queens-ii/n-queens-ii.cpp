class Solution {
public:

    bool valid(vector<vector<bool>>& board, int r, int c, int n)
    {
        for(int i= r-1; i >= 0; i--) if(board[i][c]) return 0;
        for(int i= r-1, j = c-1; i >= 0 && j >= 0; i--, j--) if(board[i][j]) return 0;
        for(int i= r-1, j= c+1; i >= 0 && j<n; i--, j++) if(board[i][j]) return 0;
        return 1;
    }

    void dfs(vector<vector<bool>>& board, int r, int n, int& res)
    {
        if(r==n)
        {
            res++;
            return;
        }

        for(int c=0; c<n; c++)
        {
            if(valid(board, r, c, n))
            {
                board[r][c] = 1;
                dfs(board, r + 1, n, res);
                board[r][c] = 0;
            }
        }
    }
    int totalNQueens(int n) {
        int res =0;
        vector<vector<bool>>  board(n, vector<bool>(n, 0));
        dfs(board, 0, n, res);


        return res;
    }
};