class Solution {
public:
    string resultingString(string s) {
        string stk_res;
        for (char ch_cur : s) {
            int ch_diff = !stk_res.empty() ? abs(stk_res.back() - ch_cur) : 0;
            if (ch_diff == 1 || ch_diff == 25) stk_res.pop_back();
            else stk_res.push_back(ch_cur);
        }
        return stk_res;
    }
};
