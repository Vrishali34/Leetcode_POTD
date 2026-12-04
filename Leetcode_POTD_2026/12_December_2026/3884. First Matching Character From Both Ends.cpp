class Solution {
public:
    int firstMatchingIndex(string s) {
        int len = s.size();
        for (int idx = 0; idx < len; idx++)
            if (s[idx] == s[len - idx - 1]) return idx;
        return -1;
    }
};
