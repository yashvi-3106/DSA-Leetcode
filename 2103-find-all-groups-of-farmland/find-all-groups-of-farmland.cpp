class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m = land.size(), n = land[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r2 = i, c2 = j;
                    while (c2 + 1 < n && land[i][c2 + 1] == 1) c2++;
                    while (r2 + 1 < m && land[r2 + 1][j] == 1) r2++;
                    res.push_back({i, j, r2, c2});
                    for (int k = i; k <= r2; k++) {
                        for (int l = j; l <= c2; l++) {
                            land[k][l] = 0;
                        }
                    }
                }
            }
        }
        return res;
    }
};