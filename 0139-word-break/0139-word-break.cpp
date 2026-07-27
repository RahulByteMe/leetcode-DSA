class Solution {
public:
    unordered_set<string> st;
    vector<int> dp;
    int n;

    bool solve(int idx, string &s) {
        if (idx == n)
            return true;

        if (dp[idx] != -1)
            return dp[idx];

        string temp = "";

        for (int i = idx; i < n; i++) {
            temp += s[i];

            if (st.find(temp) != st.end()) {
                if (solve(i + 1, s))
                    return dp[idx] = true;
            }
        }

        return dp[idx] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.length();

        for (string &word : wordDict)
            st.insert(word);

        dp.assign(n, -1);

        return solve(0, s);
    }
};