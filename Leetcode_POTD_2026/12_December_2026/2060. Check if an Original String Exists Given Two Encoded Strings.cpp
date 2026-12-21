class Solution {
    string strA, strB;
    int lenA, lenB;
    char seen[41][41][2001];

    bool go(int i, int j, int gap) {
        if (i == lenA && j == lenB) return !gap;
        char& cell = seen[i][j][gap + 1000];
        if (cell) return cell == 1;
        bool ok = false;
        if (gap <= 0 && i < lenA && isdigit(strA[i])) {
            for (int k = i, val = 0; k < lenA && k < i + 3 && isdigit(strA[k]); k++) {
                val = val * 10 + strA[k] - '0';
                ok |= go(k + 1, j, gap + val);
            }
        } else if (gap >= 0 && j < lenB && isdigit(strB[j])) {
            for (int k = j, val = 0; k < lenB && k < j + 3 && isdigit(strB[k]); k++) {
                val = val * 10 + strB[k] - '0';
                ok |= go(i, k + 1, gap - val);
            }
        } else if (gap < 0 && i < lenA) {
            ok = go(i + 1, j, gap + 1);
        } else if (gap > 0 && j < lenB) {
            ok = go(i, j + 1, gap - 1);
        } else if (!gap && i < lenA && j < lenB && strA[i] == strB[j]) {
            ok = go(i + 1, j + 1, 0);
        }
        return (cell = ok ? 1 : 2) == 1;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        strA = s1, strB = s2;
        lenA = s1.size(), lenB = s2.size();
        memset(seen, 0, sizeof seen);
        return go(0, 0, 0);
    }
};
