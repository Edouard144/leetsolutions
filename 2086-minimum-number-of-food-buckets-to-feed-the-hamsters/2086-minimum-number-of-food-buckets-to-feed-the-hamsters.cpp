class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; ) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    // Place bucket on the right; it may feed i and i + 2
                    buckets++;
                    i += 3;
                } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    // Place bucket on the left
                    buckets++;
                    i++;
                } else {
                    return -1;
                }
            } else {
                i++;
            }
        }

        return buckets;
    }
};