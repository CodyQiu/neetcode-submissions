class Solution {
public:
    void dfs(string& s, string& t, int ptr1, int ptr2, int& total,  vector<vector<int>>& dp) {
        if (dp[ptr1][ptr2] != -1) {
            total += dp[ptr1][ptr2];
            return;
        }
        if (ptr2 >= t.size()) {
            total++;
            return;
        }
        int initial = total;
        if (ptr1 >= s.size()) return;
        if (s[ptr1] == t[ptr2]) {
            dfs(s, t, ptr1 + 1, ptr2 + 1, total, dp);
        }
        dfs(s, t, ptr1 + 1, ptr2, total, dp);
        dp[ptr1][ptr2] = total - initial;
    }

    int numDistinct(string s, string t) {
        int ptr1 = 0, ptr2 = 0, total = 0;
        vector<vector<int>> dp(s.size() + 1, vector<int>(t.size() + 1, -1));
        dfs(s, t, ptr1, ptr2, total, dp);
        return total;
    }
};
