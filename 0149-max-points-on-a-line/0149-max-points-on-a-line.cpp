class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;

        int ans = 1;

        for (int i = 0; i < n; i++) {
            // Count lines by normalized direction from points[i]
            unordered_map<long long, int> slopeCount;
            int localMax = 0;

            for (int j = i + 1; j < n; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                // Normalize direction
                int g = gcd(abs(dx), abs(dy));
                if (g != 0) {
                    dx /= g;
                    dy /= g;
                }

                // Make direction canonical
                if (dx < 0 || (dx == 0 && dy < 0)) {
                    dx = -dx;
                    dy = -dy;
                }

                // Vertical line: dx = 0
                // Horizontal line: dy = 0
                long long key = (static_cast<long long>(dx) << 32) | 
                                static_cast<long long>(dy & 0xffffffffLL);

                slopeCount[key]++;
                localMax = max(localMax, slopeCount[key]);
            }

            ans = max(ans, localMax + 1);
        }

        return ans;
    }
};