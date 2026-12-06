class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> degreeDiff;
        graph.reserve(pairs.size() * 2);
        degreeDiff.reserve(pairs.size() * 2);
        for (auto& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degreeDiff[pair[0]]++;
            degreeDiff[pair[1]]--;
        }

        int startNode = pairs[0][0];
        for (auto& [node, diff] : degreeDiff)
            if (diff == 1) { startNode = node; break; }

        vector<int> nodeStack{startNode}, route;
        while (!nodeStack.empty()) {
            int curNode = nodeStack.back();
            auto& nextNodes = graph[curNode];
            if (nextNodes.empty()) {
                route.push_back(curNode);
                nodeStack.pop_back();
            } else {
                nodeStack.push_back(nextNodes.back());
                nextNodes.pop_back();
            }
        }

        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (int i = route.size() - 1; i > 0; i--)
            result.push_back({route[i], route[i - 1]});
        return result;
    }
};
