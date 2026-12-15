class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        vector<vector<int>> ans;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (land[r][c] == 1 && !visited[r][c]) {
                    int tl = r, tc = c;
                    int bl = r, br = c;

                    queue<pair<int, int>> q;
                    q.push({r, c});
                    visited[r][c] = true;

                    while (!q.empty()) {
                        auto [i, j] = q.front();
                        q.pop();

                        bool has_right = (j + 1 < n && land[i][j + 1] == 1);
                        bool has_down  = (i + 1 < m && land[i + 1][j] == 1);

                        if (!has_right && !has_down) {
                            bl = i;
                            br = j;
                        }

                        if (has_right && !visited[i][j + 1]) {
                            q.push({i, j + 1});
                            visited[i][j + 1] = true;
                        }

                        if (has_down && !visited[i + 1][j]) {
                            q.push({i + 1, j});
                            visited[i + 1][j] = true;
                        }
                    }

                    ans.push_back({tl, tc, bl, br});
                }
            }
        }

        return ans;
    }
};