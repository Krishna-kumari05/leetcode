
class Solution {
public:

    int count(vector<vector<int>>& grid, bool inv) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));

        int ans = 0;

        // Normal: bottom to top
        // Inverse: top to bottom

        for(int i = 0; i < n; i++) {

            int r;

            if(inv) {
                r = i;
            }
            else {
                r = n - 1 - i;
            }

            for(int j = 0; j < m; j++) {

                if(grid[r][j] == 0) {
                    dp[r][j] = 0;
                    continue;
                }

                int a = 0, b = 0, c = 0;

                if(inv) {

                    if(r > 0 && j > 0)
                        a = dp[r-1][j-1];

                    if(r > 0)
                        b = dp[r-1][j];

                    if(r > 0 && j < m-1)
                        c = dp[r-1][j+1];

                }
                else {

                    if(r < n-1 && j > 0)
                        a = dp[r+1][j-1];

                    if(r < n-1)
                        b = dp[r+1][j];

                    if(r < n-1 && j < m-1)
                        c = dp[r+1][j+1];
                }

                dp[r][j] = 1 + min({a, b, c});

                ans += dp[r][j] - 1;
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {

        int normal = count(grid, false);

        int inverse = count(grid, true);

        return normal + inverse;
    }
};
