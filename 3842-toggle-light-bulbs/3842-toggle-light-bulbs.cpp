class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        int i = 0, j = 1;
        while (j < bulbs.size()) {
            if (bulbs.size() < 2)
                return bulbs;
            else if (bulbs.size() == 2 && bulbs[0] != bulbs[1])
                return bulbs;
            else if (bulbs[i] != bulbs[j]) {
                i++;
                j++;
            } else {
                bulbs.erase(bulbs.begin() + i, bulbs.begin() + i + 2);

            }
        }

        return bulbs;
    }
};