class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int len = s.size();
        vector<int> root(len);
        iota(root.begin(), root.end(), 0);
        function<int(int)> findRoot = [&](int idx) {
            while (root[idx] != idx) idx = root[idx] = root[root[idx]];
            return idx;
        };
        for (auto& pr : pairs) root[findRoot(pr[0])] = findRoot(pr[1]);
        vector<vector<int>> groupIdx(len);
        for (int i = 0; i < len; i++) groupIdx[findRoot(i)].push_back(i);
        for (auto& idxList : groupIdx) {
            if (idxList.size() < 2) continue;
            string chars;
            for (int idx : idxList) chars += s[idx];
            sort(chars.begin(), chars.end());
            for (int k = 0; k < idxList.size(); k++) s[idxList[k]] = chars[k];
        }
        return s;
    }
};
