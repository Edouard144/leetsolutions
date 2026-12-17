class Solution {
public:
    long long distributeCandies(int n, int limit) {
        long long ways = 0;
        int maxFirst = min(n, limit);

        for (int c1 = 0; c1 <= maxFirst; ++c1) {
            int rem = n - c1;
            if (rem > 2 * limit) {
                continue;
            }
            int lo = max(0, rem - limit);
            int hi = min(limit, rem);
            if (lo <= hi) {
                ways += (hi - lo + 1);
            }
        }

        return ways;
    }
};