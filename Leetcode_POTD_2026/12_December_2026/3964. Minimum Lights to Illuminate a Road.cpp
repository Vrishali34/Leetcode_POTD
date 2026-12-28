class Solution {
public:
    int minLights(vector<int>& lights) {
        int len = lights.size(), bulbCnt = 0, litTill = -1, cover = 0;
        vector<int> diff(len + 1, 0);
        for (int pos = 0; pos < len; pos++) {
            if (!lights[pos]) continue;
            diff[max(0, pos - lights[pos])]++;
            diff[min(len - 1, pos + lights[pos]) + 1]--;
        }
        for (int pos = 0; pos < len; pos++) {
            cover += diff[pos];
            if (!cover && pos > litTill) {
                bulbCnt++;
                litTill = pos + 2;
            }
        }
        return bulbCnt;
    }
};
