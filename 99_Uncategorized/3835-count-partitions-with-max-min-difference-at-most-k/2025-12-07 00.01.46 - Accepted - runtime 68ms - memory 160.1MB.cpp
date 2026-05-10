class Solution {
public:
    int countPartitions(vector<int>& nums, int k) {
        const int MOD = 1e9 + 7;
        int n = nums.size();

        vector<long long> dp(n+1), pref(n+1);
        dp[0] = pref[0] = 1;

        deque<int> mn, mx;  // store indices
        int left = 1;       // 1-based dp indexing

        for (int right = 1; right <= n; right++) {
            int val = nums[right-1];

            // maintain max deque
            while (!mx.empty() && nums[mx.back()] <= val)
                mx.pop_back();
            mx.push_back(right-1);

            // maintain min deque
            while (!mn.empty() && nums[mn.back()] >= val)
                mn.pop_back();
            mn.push_back(right-1);

            // shrink left until valid
            while (nums[mx.front()] - nums[mn.front()] > k) {
                if (mx.front() == left-1) mx.pop_front();
                if (mn.front() == left-1) mn.pop_front();
                left++;
            }

            // valid j is [left..right]
            if (left >= 2)
                dp[right] = (pref[right-1] - pref[left-2] + MOD) % MOD;
            else
                dp[right] = pref[right-1] % MOD;

            pref[right] = (pref[right-1] + dp[right]) % MOD;
        }

        return dp[n];
    }
};
