class Solution {
public:
    vector<int> dfs(int i, int j, int drow[], int dcol[],
                    vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();
        int r1 = i, c1 = j;
        int r2 = i, c2 = j;
        while(c2 + 1 < m && land[i][c2 + 1] == 1) {
            c2++;
        }
        while(r2 + 1 < n && land[r2 + 1][j] == 1) {
            r2++;
        }

        return {r1, c1, r2, c2};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        int drow[2] = {0, 1};
        int dcol[2] = {1, 0};

        vector<vector<int>> res;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(land[i][j] == 1) {
                    vector<int> ans = dfs(i, j, drow, dcol, land);
                    res.push_back(ans);
                    for(int x = ans[0]; x <= ans[2]; x++) {
                        for(int y = ans[1]; y <= ans[3]; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return res;
    }
};