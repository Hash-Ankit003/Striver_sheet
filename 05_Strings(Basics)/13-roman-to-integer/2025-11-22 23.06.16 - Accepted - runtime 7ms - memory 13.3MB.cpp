
class Solution {
public:
    int romanToInt(string s) {
        int num = 0;
        int n=s.size();
        unordered_map<char, int> value{{'I', 1},   {'V', 5},   {'X', 10},
                                       {'L', 50},  {'C', 100}, {'D', 500},
                                       {'M', 1000}};

        for (int i=0;i < s.size();i++) {
            if (i+1<n && value[s[i]] < value[s[i + 1]]) {
                num -= value[s[i]];

            } else {
                num += value[s[i]];

            }
        }
        return num;
    }
};