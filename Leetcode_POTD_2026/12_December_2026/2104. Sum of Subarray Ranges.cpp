class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int len = nums.size();
        auto edge_sum = [&](int sign) {
            vector<int> left_idx(len), right_idx(len, len), stk;
            long long total = 0;
            for (int i = 0; i < len; i++) {
                while (!stk.empty() && sign * nums[stk.back()] <= sign * nums[i]) {
                    right_idx[stk.back()] = i;
                    stk.pop_back();
                }
                left_idx[i] = stk.empty() ? -1 : stk.back();
                stk.push_back(i);
            }
            for (int i = 0; i < len; i++)
                total += 1LL * sign * nums[i] * (i - left_idx[i]) * (right_idx[i] - i);
            return total;
        };
        return edge_sum(1) + edge_sum(-1);
    }
};
