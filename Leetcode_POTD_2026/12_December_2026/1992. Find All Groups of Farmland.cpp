class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rowCnt = land.size(), colCnt = land[0].size();
        vector<vector<int>> groupList;
        for (int r = 0; r < rowCnt; r++)
            for (int c = 0; c < colCnt; c++) {
                if (!land[r][c] || (r && land[r - 1][c]) || (c && land[r][c - 1])) continue;
                int endRow = r, endCol = c;
                while (endRow + 1 < rowCnt && land[endRow + 1][c]) endRow++;
                while (endCol + 1 < colCnt && land[r][endCol + 1]) endCol++;
                groupList.push_back({r, c, endRow, endCol});
            }
        return groupList;
    }
};
