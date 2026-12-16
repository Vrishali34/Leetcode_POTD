class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int len = nums.size(), best = 1;
        vector<int> prefLen(len, 1), sufLen(len, 1);
        for (int i = 1; i < len; i++)
            if (nums[i] >= nums[i - 1]) prefLen[i] = prefLen[i - 1] + 1;
        for (int i = len - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1]) sufLen[i] = sufLen[i + 1] + 1;
        for (int i = 0; i < len; i++) {
            best = max(best, min(len, prefLen[i] + 1));
            best = max(best, min(len, sufLen[i] + 1));
            if (i && i + 1 < len && nums[i - 1] <= nums[i + 1])
                best = max(best, prefLen[i - 1] + 1 + sufLen[i + 1]);
        }
        return best;
    }
};
