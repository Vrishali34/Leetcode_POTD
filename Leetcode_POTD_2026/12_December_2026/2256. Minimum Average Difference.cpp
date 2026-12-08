class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int len = nums.size(), best_idx = 0;
        long long total_sum = accumulate(nums.begin(), nums.end(), 0LL), left_sum = 0, min_gap = LLONG_MAX;
        for (int i = 0; i < len; i++) {
            left_sum += nums[i];
            long long left_avg = left_sum / (i + 1);
            long long right_avg = i == len - 1 ? 0 : (total_sum - left_sum) / (len - i - 1);
            long long avg_gap = llabs(left_avg - right_avg);
            if (avg_gap < min_gap) min_gap = avg_gap, best_idx = i;
        }
        return best_idx;
    }
};
