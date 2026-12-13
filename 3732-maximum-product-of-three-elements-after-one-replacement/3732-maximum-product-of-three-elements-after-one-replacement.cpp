class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0;

        for (int x : nums) {
            long long v = llabs((long long)x);

            if (v >= max1) {
                max2 = max1;
                max1 = v;
            } else if (v > max2) {
                max2 = v;
            }
        }

        return max1 * max2 * 100000LL;
    }
};