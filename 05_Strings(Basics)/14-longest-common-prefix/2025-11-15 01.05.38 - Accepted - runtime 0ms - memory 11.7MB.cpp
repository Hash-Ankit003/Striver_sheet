class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string answer= strs[0];

        for (int i = 1; i < strs.size(); i++) {
            while (strs[i].find(answer) != 0) {
                answer.pop_back();
                if (answer.empty()) return "";
            }
        }

        return answer;
    }
};
