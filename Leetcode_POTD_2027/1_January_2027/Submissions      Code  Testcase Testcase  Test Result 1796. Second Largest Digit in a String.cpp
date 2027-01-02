class Solution {
public:
    int secondHighest(string s) {
        int maxDigit = -1, secondDigit = -1;
        for (char ch : s) {
            if (!isdigit(ch)) continue;
            int digit = ch - '0';
            if (digit > maxDigit) {
                secondDigit = maxDigit;
                maxDigit = digit;
            } else if (digit < maxDigit && digit > secondDigit) {
                secondDigit = digit;
            }
        }
        return secondDigit;
    }
};
