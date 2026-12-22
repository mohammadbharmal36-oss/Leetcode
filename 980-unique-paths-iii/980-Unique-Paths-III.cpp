class Solution {
public:
    void sol(vector<vector<int>>& g, vector<vector<bool>>& f, int& c, int i, int j, int steps, int total) {
        int n = g.size();
        int m = g[0].size();
        
        if (i < 0 || i >= n || j < 0 || j >= m || f[i][j] || g[i][j] == -1) {
            return;
        }
        
        if (g[i][j] == 2) {
            if (steps == total) {
                c++;
            }
            return;
        }
        
        f[i][j] = true;
        sol(g, f, c, i - 1, j, steps + 1, total);
        sol(g, f, c, i + 1, j, steps + 1, total);
        sol(g, f, c, i, j - 1, steps + 1, total);
        sol(g, f, c, i, j + 1, steps + 1, total);
        f[i][j] = false;
    }

    int uniquePathsIII(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> f(n, vector<bool>(m, false));
        
        int c = 0;
        int total = 0; // Counts all '0's and the '1'
        int start_i = 0, start_j = 0;
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] != -1 && grid[i][j] != 2) {
                    total++;
                }
                if (grid[i][j] == 1) {
                    start_i = i;
                    start_j = j;
                }
            }
        }
        sol(grid, f, c, start_i, start_j, 0, total);
        return c;
    }
};
