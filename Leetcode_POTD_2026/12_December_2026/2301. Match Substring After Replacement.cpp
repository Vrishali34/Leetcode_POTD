class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can_swap[128][128] = {};
        for (auto& map_pair : mappings) can_swap[map_pair[0]][map_pair[1]] = true;

        int s_len = s.size(), sub_len = sub.size();
        for (int start = 0; start + sub_len <= s_len; start++) {
            int k = 0;
            while (k < sub_len && (s[start + k] == sub[k] || can_swap[sub[k]][s[start + k]])) k++;
            if (k == sub_len) return true;
        }
        return false;
    }
};
