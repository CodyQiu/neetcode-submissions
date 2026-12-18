class Solution {
public:

    int dfs(string& word1, string& word2, int ptr1, int ptr2, int curr, vector<vector<int>>& dp) {
        if (dp[ptr1][ptr2] != -1) {
            curr += dp[ptr1][ptr2];
            return curr;
        }
        if (ptr1 >= word1.size() && ptr2 >= word2.size()) {
            return curr;
        }
        // delete
        int temp1 = INT_MAX, temp2 = INT_MAX, temp3 = INT_MAX;
        if (ptr1 < word1.size()) temp1 = dfs(word1, word2, ptr1 + 1, ptr2, curr + 1, dp);
        // insert
        if (ptr2 < word2.size()) temp2 = dfs(word1, word2, ptr1, ptr2 + 1, curr + 1, dp);
        // skip over/replace
        if (ptr1 < word1.size() && ptr2 < word2.size()) {
            if (word1[ptr1] == word2[ptr2]) temp3 = dfs(word1, word2, ptr1 + 1, ptr2 + 1, curr, dp);
            else temp3 = dfs(word1, word2, ptr1 + 1, ptr2 + 1, curr + 1, dp);
        }
        int mini = min({temp1, temp2, temp3});
        dp[ptr1][ptr2] = mini - curr;
        return mini;
    }


    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size() + 1, vector<int>(word2.size() + 1, -1));
        int ptr1 = 0, ptr2 = 0, curr = 0, mini = INT_MAX;
        return dfs(word1, word2, ptr1, ptr2, curr, dp);
    }
};
