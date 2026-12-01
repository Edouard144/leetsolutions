class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth,
                          int need1, int need2) {
        long long c1 = cost1, c2 = cost2, cb = costBoth;
        long long n1 = need1, n2 = need2;

        long long separateOnly = n1 * c1 + n2 * c2;
        long long combinedOnly = cb * max(n1, n2);

        long long both = min(n1, n2);
        long long mixed = both * cb;

        if (n1 > both) {
            mixed += (n1 - both) * min(c1, cb);
        }
        if (n2 > both) {
            mixed += (n2 - both) * min(c2, cb);
        }

        return min({separateOnly, combinedOnly, mixed});
    }
};