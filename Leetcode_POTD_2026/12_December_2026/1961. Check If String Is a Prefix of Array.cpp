class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string built_str = "";
        for (auto& curr_word : words) {
            built_str += curr_word;
            if (built_str.size() > s.size()) return false;
            if (built_str == s) return true;
        }
        return false;
    }
};
