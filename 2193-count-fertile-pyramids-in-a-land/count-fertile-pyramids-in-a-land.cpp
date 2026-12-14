class Solution {
public:
    int m, n;
    int solve(vector<vector<int>>& grid) {
        if (m < 2 || n < 3) return 0;
        vector<vector<int>>dp = grid;
        for(int i = m - 2 ; i>=0 ; i--) {
            for (int j = 1; j < n - 1; j++) {
                if (dp[i][j] && dp[i + 1][j - 1] && dp[i + 1][j] &&
                    dp[i + 1][j + 1]) {
                    int min_of_dec = min({dp[i + 1][j - 1],
                                          dp[i + 1][j], dp[i + 1][j + 1]});
                    dp[i][j] = min_of_dec + 1;
                }
            }
           
        }
        int res = 0;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (dp[r][c]) {
                    res += dp[r][c] - 1;
                }
            }
        }
        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int ans = solve(grid);
        int i = 0;
        int j = m - 1;
        while (i < j) {

            swap(grid[i], grid[j]);

            i++;
            j--;
        }
        ans += solve(grid);
        return ans;
    }
};