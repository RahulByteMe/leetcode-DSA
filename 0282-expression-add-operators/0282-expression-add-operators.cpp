class Solution {
public:
    vector<string> ans;

    void helper(string &s, int target, int i, string path, long eval, long residual) {
        // Base case
        if (i == s.length()) {
            if (eval == target)
                ans.push_back(path);
            return;
        }

        string currStr = "";
        long num = 0;

        // Try every possible number starting from index i
        for (int j = i; j < s.length(); j++) {

            // Skip numbers with leading zeros
            if (j > i && s[i] == '0')
                break;

            currStr += s[j];
            num = num * 10 + (s[j] - '0');

            // First number (no operator before it)
            if (i == 0) {
                helper(s, target, j + 1, currStr, num, num);
            } else {
                // Addition
                helper(s, target, j + 1,
                       path + "+" + currStr,
                       eval + num,
                       num);

                // Subtraction
                helper(s, target, j + 1,
                       path + "-" + currStr,
                       eval - num,
                       -num);

                // Multiplication
                helper(s, target, j + 1,
                       path + "*" + currStr,
                       eval - residual + residual * num,
                       residual * num);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        helper(num, target, 0, "", 0, 0);
        return ans;
    }
};