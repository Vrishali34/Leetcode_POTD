class Solution {
public:
    int countApex(vector<vector<int>>& farm) {
        int rowCnt = farm.size(), colCnt = farm[0].size(), plotCnt = 0;
        vector<vector<int>> heightDp(rowCnt, vector<int>(colCnt, 0));
        for (int r = rowCnt - 1; r >= 0; r--)
            for (int c = 0; c < colCnt; c++) {
                if (!farm[r][c]) continue;
                heightDp[r][c] = 1;
                if (r + 1 < rowCnt && c > 0 && c + 1 < colCnt)
                    heightDp[r][c] += min({heightDp[r + 1][c - 1], heightDp[r + 1][c], heightDp[r + 1][c + 1]});
                plotCnt += heightDp[r][c] - 1;
            }
        return plotCnt;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int upCnt = countApex(grid);
        reverse(grid.begin(), grid.end());
        return upCnt + countApex(grid);
    }
};
