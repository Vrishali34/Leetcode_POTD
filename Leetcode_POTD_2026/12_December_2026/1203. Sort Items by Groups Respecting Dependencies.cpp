class Solution {
    vector<int> topoSort(int cnt, vector<vector<int>>& adj, vector<int>& indeg) {
        vector<int> order;
        for (int i = 0; i < cnt; i++)
            if (!indeg[i]) order.push_back(i);
        for (int i = 0; i < order.size(); i++)
            for (int nxt : adj[order[i]])
                if (--indeg[nxt] == 0) order.push_back(nxt);
        return order.size() == cnt ? order : vector<int>();
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int& grp : group)
            if (grp < 0) grp = m++;

        vector<vector<int>> item_adj(n), group_adj(m);
        vector<int> item_in(n), group_in(m);

        for (int i = 0; i < n; i++)
            for (int prev_item : beforeItems[i]) {
                item_adj[prev_item].push_back(i);
                item_in[i]++;
                if (group[prev_item] != group[i]) {
                    group_adj[group[prev_item]].push_back(group[i]);
                    group_in[group[i]]++;
                }
            }

        vector<int> item_order = topoSort(n, item_adj, item_in);
        vector<int> group_order = topoSort(m, group_adj, group_in);
        if (item_order.empty() || group_order.empty()) return {};

        vector<vector<int>> group_items(m);
        for (int item : item_order) group_items[group[item]].push_back(item);

        vector<int> sorted_items;
        for (int grp : group_order)
            sorted_items.insert(sorted_items.end(), group_items[grp].begin(), group_items[grp].end());

        return sorted_items;
    }
};
