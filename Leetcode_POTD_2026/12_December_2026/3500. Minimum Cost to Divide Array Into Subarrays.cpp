class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int len = nums.size();
        vector<long long> numSum(len + 1, 0), costSum(len + 1, 0), minCost(len + 1, LLONG_MAX);
        for (int i = 0; i < len; i++) {
            numSum[i + 1] = numSum[i] + nums[i];
            costSum[i + 1] = costSum[i] + cost[i];
        }
        minCost[len] = 0;
        for (int i = len - 1; i >= 0; i--)
            for (int j = i + 1; j <= len; j++)
                minCost[i] = min(minCost[i], minCost[j] + numSum[j] * (costSum[j] - costSum[i]) + (long long)k * (costSum[len] - costSum[i]));
        return minCost[0];
    }
};
