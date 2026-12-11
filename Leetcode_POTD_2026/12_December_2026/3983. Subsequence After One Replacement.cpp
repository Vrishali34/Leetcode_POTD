class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int sLen = s.size(), tLen = t.size();
        if (sLen > tLen) return false;
        vector<int> prefEnd(sLen + 1, tLen + 1), sufStart(sLen + 1, -1);
        prefEnd[0] = 0;
        for (int i = 0, j = 0; i < sLen; i++) {
            while (j < tLen && t[j] != s[i]) j++;
            if (j == tLen) break;
            prefEnd[i + 1] = ++j;
        }
        sufStart[sLen] = tLen;
        for (int i = sLen - 1, j = tLen - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            sufStart[i] = j--;
        }
        for (int i = 0; i < sLen; i++)
            if (prefEnd[i] <= tLen && sufStart[i + 1] >= 0 && prefEnd[i] < sufStart[i + 1]) return true;
        return false;
    }
};
