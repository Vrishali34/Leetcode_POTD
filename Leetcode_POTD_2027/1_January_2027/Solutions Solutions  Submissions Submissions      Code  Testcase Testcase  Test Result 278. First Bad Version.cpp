// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low_ver = 1, high_ver = n;
        while (low_ver < high_ver) {
            int mid_ver = low_ver + (high_ver - low_ver) / 2;
            if (isBadVersion(mid_ver)) high_ver = mid_ver;
            else low_ver = mid_ver + 1;
        }
        return low_ver;
    }
};
