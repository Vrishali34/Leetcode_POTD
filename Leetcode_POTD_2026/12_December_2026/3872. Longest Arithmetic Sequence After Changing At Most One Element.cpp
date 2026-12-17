class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int len = nums.size(), best = 2;
        vector<int> leftRun(len, 2), rightRun(len, 2);
        leftRun[0] = rightRun[len - 1] = 1;
        for (int i = 2; i < len; i++)
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) leftRun[i] = leftRun[i - 1] + 1;
        for (int i = len - 3; i >= 0; i--)
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) rightRun[i] = rightRun[i + 1] + 1;
        for (int i = 0; i < len; i++) {
            best = max(best, leftRun[i]);
            if (i) best = max(best, leftRun[i - 1] + 1);
            if (i + 1 < len) best = max(best, rightRun[i + 1] + 1);
            if (i && i + 1 < len && (nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int stepDiff = (nums[i + 1] - nums[i - 1]) / 2;
                int leftPart = (i > 1 && nums[i - 1] - nums[i - 2] == stepDiff) ? leftRun[i - 1] : 1;
                int rightPart = (i + 2 < len && nums[i + 2] - nums[i + 1] == stepDiff) ? rightRun[i + 1] : 1;
                best = max(best, leftPart + 1 + rightPart);
            }
        }
        return best;
    }
};
