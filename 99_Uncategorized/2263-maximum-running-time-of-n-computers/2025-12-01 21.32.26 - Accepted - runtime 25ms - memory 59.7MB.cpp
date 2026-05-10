class Solution {
public:
    long long maxRunTime(int n, vector<int>& batteries) {

        long long left = 0;
        long long right = 0;
        for (int i = 0; i < batteries.size(); i++) {
            right += batteries[i];  // max possible time = sum of all batteries
        }
        right /= n;  // upper bound

        long long ans = 0;

        while (left <= right) {
            long long mid = left + (right - left) / 2;

            if (canRun(mid, n, batteries)) {
                ans = mid;
                left = mid + 1;    // try for more time
            } else {
                right = mid - 1;   // reduce time
            }
        }

        return ans;
    }

    bool canRun(long long target, int n, vector<int>& batteries) {
        long long total = 0;

        for (int i = 0; i < batteries.size(); i++) {
            total += min((long long)batteries[i], target);
        }

        return total >= target * n;
    }
};
