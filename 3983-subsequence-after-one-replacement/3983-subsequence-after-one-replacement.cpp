class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        vector<int> pos[26];
        for (int i = 0; i < m; i++) {
            pos[t[i] - 'a'].push_back(i);
        }

        const int INF = m + 1;

        // left[i] = first available index in t after matching s[0..i-1]
        vector<int> left(n + 1, INF);
        left[0] = 0;

        for (int i = 1; i <= n; i++) {
            auto& v = pos[s[i - 1] - 'a'];
            auto it = lower_bound(v.begin(), v.end(), left[i - 1]);

            if (it != v.end()) {
                left[i] = *it + 1;
            }
        }

        // Already a subsequence, no replacement needed
        if (left[n] <= m) return true;

        // right[i] = latest index in t where s[i] can be matched
        vector<int> right(n + 1, -1);
        right[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            if (right[i + 1] == -1) continue;

            auto& v = pos[s[i] - 'a'];
            auto it = lower_bound(v.begin(), v.end(), right[i + 1]);

            if (it != v.begin()) {
                right[i] = *prev(it);
            }
        }

        for (int i = 0; i < n; i++) {
            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};