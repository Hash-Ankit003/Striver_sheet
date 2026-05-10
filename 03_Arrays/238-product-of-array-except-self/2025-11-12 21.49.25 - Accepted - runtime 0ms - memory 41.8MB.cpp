class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int maxproduct = 1;
        int zero = 0;
        vector<int> Zero(2, 0);
        vector<int> answer;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0)
                maxproduct *= nums[i];

            else
                zero++;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (zero > 1)
                answer.push_back(0);

            else if (zero == 1) {
                if (nums[i] == 0)
                    answer.push_back(maxproduct);
                else
                    answer.push_back(0);
            } else {
                answer.push_back(maxproduct / nums[i]);
            }
        }

        return answer;
    }
};