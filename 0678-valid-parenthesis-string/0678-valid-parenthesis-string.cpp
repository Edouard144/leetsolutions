class Solution {
public:
    bool checkValidString(string s) {
        int open = 0;      // minimum possible open parentheses
        int wildcards = 0; // available '*' that can act as '('

        // Left-to-right: ensure ')' never exceeds available '(' or '*'
        for (char c : s) {
            if (c == '(') {
                ++open;
            } else if (c == '*') {
                ++wildcards;
            } else {
                if (open > 0) {
                    --open;
                } else if (wildcards > 0) {
                    --wildcards;
                } else {
                    return false;
                }
            }
        }

        int close = 0;     // minimum possible close parentheses
        wildcards = 0;     // available '*' that can act as ')'

        // Right-to-left: ensure '(' never exceeds available ')' or '*'
        for (int i = s.size() - 1; i >= 0; --i) {
            char c = s[i];

            if (c == ')') {
                ++close;
            } else if (c == '*') {
                ++wildcards;
            } else {
                if (close > 0) {
                    --close;
                } else if (wildcards > 0) {
                    --wildcards;
                } else {
                    return false;
                }
            }
        }

        return true;
    }
};