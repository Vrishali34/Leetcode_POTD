class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> bulb_state;
        for (int bulb_num : bulbs) bulb_state.flip(bulb_num);
        vector<int> lit_bulbs;
        for (int bulb_num = 1; bulb_num <= 100; bulb_num++)
            if (bulb_state[bulb_num]) lit_bulbs.push_back(bulb_num);
        return lit_bulbs;
    }
};
