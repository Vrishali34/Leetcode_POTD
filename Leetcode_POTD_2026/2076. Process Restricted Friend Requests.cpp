class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> root(n);
        iota(root.begin(), root.end(), 0);
        function<int(int)> findRoot = [&](int person) {
            return root[person] == person ? person : root[person] = findRoot(root[person]);
        };
        vector<bool> isAllowed;
        for (auto& req : requests) {
            int rootOne = findRoot(req[0]), rootTwo = findRoot(req[1]);
            bool canBefriend = true;
            if (rootOne != rootTwo)
                for (auto& rule : restrictions) {
                    int banOne = findRoot(rule[0]), banTwo = findRoot(rule[1]);
                    if ((banOne == rootOne && banTwo == rootTwo) || (banOne == rootTwo && banTwo == rootOne)) {
                        canBefriend = false;
                        break;
                    }
                }
            if (canBefriend) root[rootOne] = rootTwo;
            isAllowed.push_back(canBefriend);
        }
        return isAllowed;
    }
};
