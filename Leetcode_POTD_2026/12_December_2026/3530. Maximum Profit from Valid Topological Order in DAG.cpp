class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> needMask(n, 0);
        for (auto& edge : edges) needMask[edge[1]] |= 1 << edge[0];

        int totalMask = 1 << n;
        vector<int> bestProfit(totalMask, -1);
        bestProfit[0] = 0;

        for (int placedMask = 0; placedMask < totalMask; ++placedMask) {
            if (bestProfit[placedMask] < 0) continue;
            int slotNum = __builtin_popcount(placedMask) + 1;
            for (int node = 0; node < n; ++node) {
                if ((placedMask >> node & 1) || (needMask[node] & placedMask) != needMask[node]) continue;
                int newMask = placedMask | 1 << node;
                bestProfit[newMask] = max(bestProfit[newMask], bestProfit[placedMask] + score[node] * slotNum);
            }
        }

        return bestProfit[totalMask - 1];
    }
};
