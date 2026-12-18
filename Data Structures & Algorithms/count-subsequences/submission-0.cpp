class Solution {
public:
    void dfs(string s, string t, int ptr1, int ptr2, int& total,  unordered_map<int, unordered_map<int,int>>& dp) {
        if (dp.contains(ptr1) && dp[ptr1].contains(ptr2)) {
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
        unordered_map<int, unordered_map<int,int>> dp;
        dfs(s, t, ptr1, ptr2, total, dp);
        return total;
    }
};
