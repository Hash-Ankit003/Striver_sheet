class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> answer;
        s(answer, "", 0, 0, n);
        return answer;
    }

private:
    void s(vector<string>& answer, string current, int openCount, int closeCount, int n) {
      
        if (current.size() == 2 * n) {
            answer.push_back(current);
            return;
        }

        
        if (openCount < n) {
            s(answer, current + "(", openCount + 1, closeCount, n);
        }

        if (closeCount < openCount) {
            s(answer, current + ")", openCount, closeCount + 1, n);
        }
    }
};
