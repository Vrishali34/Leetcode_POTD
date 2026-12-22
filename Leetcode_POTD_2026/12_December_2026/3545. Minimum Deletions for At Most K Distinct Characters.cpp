class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freqList;
        int charFreq[26] = {};
        for (char ch : s) charFreq[ch - 'a']++;
        for (int f : charFreq) if (f) freqList.push_back(f);
        sort(freqList.begin(), freqList.end());
        int extraDistinct = (int)freqList.size() - k;
        return extraDistinct > 0 ? accumulate(freqList.begin(), freqList.begin() + extraDistinct, 0) : 0;
    }
};
