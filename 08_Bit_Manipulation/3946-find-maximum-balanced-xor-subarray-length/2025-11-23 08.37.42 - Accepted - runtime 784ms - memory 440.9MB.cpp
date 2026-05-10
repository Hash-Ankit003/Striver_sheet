class Solution {
public:
    int maxBalancedSubarray(vector<int>& nums) {
        vector<int> result = nums;
        unordered_map<long long, unordered_map<int, int>> mp;

        long long prefix = 0;
        int balance = 0;
        int ans = 0;

        mp[0][0] = -1;
        for (int i = 0; i < result.size(); i++) {
            prefix ^= result[i];
            if (result[i] % 2 == 0)
                balance--;
            else
                balance++;

            if(mp[prefix].count(balance)){
            int len = i - mp[prefix][balance];
            ans = max(ans, len);
        }
        else {
            mp[prefix][balance] = i;
        }
    }
        return ans;
}
};
