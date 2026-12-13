class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for (int x : nums) total += x;

        long long prefix = 0;
        long long best = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            long long leftAvg = prefix / (i + 1);
            long long rightAvg = (i == n - 1) ? 0
                              : (total - prefix) / (n - i - 1);

            long long diff = llabs(leftAvg - rightAvg);

            if (diff < best) {
                best = diff;
                ans = i;
            }
        }

        return ans;
    }
};