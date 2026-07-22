class Solution {
public:
    vector<string> result;

    void solve(string &digits, int idx, string &temp,
               unordered_map<char, string> &mp) {

        if (idx == digits.size()) {
            result.push_back(temp);
            return;
        }

        string str = mp[digits[idx]];

        for (int i = 0; i < str.size(); i++) {
            temp.push_back(str[i]);
            solve(digits, idx + 1, temp, mp);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty())
            return {};

        unordered_map<char, string> mp;

        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";

        string temp = "";

        solve(digits, 0, temp, mp);

        return result;
    }
};