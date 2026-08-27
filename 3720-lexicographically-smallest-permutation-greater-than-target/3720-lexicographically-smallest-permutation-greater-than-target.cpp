class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.size();
        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        int i = 0;

        while (i < n && freq[target[i] - 'a'] > 0) {
            freq[target[i] - 'a']--;
            i++;
        }

        if (i < n) {
            int x = target[i] - 'a';

            for (int c = x + 1; c < 26; c++) {
                if (freq[c] > 0) {
                    string ans = target.substr(0, i);
                    ans += char('a' + c);
                    freq[c]--;

                    for (int j = 0; j < 26; j++)
                        ans += string(freq[j], 'a' + j);

                    return ans;
                }
            }
        }

        for (int j = i - 1; j >= 0; j--) {
            freq[target[j] - 'a']++;

            int x = target[j] - 'a';

            for (int c = x + 1; c < 26; c++) {
                if (freq[c] > 0) {
                    string ans = target.substr(0, j);
                    ans += char('a' + c);
                    freq[c]--;

                    for (int k = 0; k < 26; k++)
                        ans += string(freq[k], 'a' + k);

                    return ans;
                }
            }
        }

        return "";
    }
};