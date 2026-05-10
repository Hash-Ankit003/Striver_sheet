class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // In this what we are doing is we are maintaining 3 pointers in every
        // iteration one is fixed second one is moving form left to right i.e j
        //  and third pointer is moving form the right to left i.e k by this way
        //  we are trying to avoid using a set data structure to reduce
        //  complexity altough we are sorting the vector which will take nlog(m)
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int j = i + 1;
            int k = n - 1;
            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if (sum < 0) {
                    j++;
                } else if (sum > 0) {
                    k--;
                } else {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    ans.push_back(temp);
                    j++;
                    k--;
                    while (j < k && nums[j] == nums[j - 1])
                        j++;
                    while (j < k && nums[k] == nums[k + 1])
                        k--;
                }
            }
        }
        return ans;
    }
};