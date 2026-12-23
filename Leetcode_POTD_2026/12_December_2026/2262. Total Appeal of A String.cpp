class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_pos(26, -1);
        long long total_appeal = 0;
        for (int idx = 0; idx < s.size(); idx++) {
            int ch_idx = s[idx] - 'a';
            total_appeal += (long long)(idx - last_pos[ch_idx]) * (s.size() - idx);
            last_pos[ch_idx] = idx;
        }
        return total_appeal;
    }
};
