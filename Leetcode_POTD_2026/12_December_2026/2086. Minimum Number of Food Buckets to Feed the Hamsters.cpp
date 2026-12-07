class Solution {
public:
    int minimumBuckets(string hamsters) {
        int bucket_cnt = 0, len = hamsters.size();
        for (int idx = 0; idx < len; idx++) {
            if (hamsters[idx] != 'H') continue;
            if (idx > 0 && hamsters[idx - 1] == 'B') continue;
            if (idx + 1 < len && hamsters[idx + 1] == '.') {
                hamsters[idx + 1] = 'B';
                bucket_cnt++;
            } else if (idx > 0 && hamsters[idx - 1] == '.') {
                bucket_cnt++;
            } else return -1;
        }
        return bucket_cnt;
    }
};
