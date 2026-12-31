class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int nodeA = edges[0][0], nodeB = edges[0][1];
        return nodeA == edges[1][0] || nodeA == edges[1][1] ? nodeA : nodeB;
    }
};
