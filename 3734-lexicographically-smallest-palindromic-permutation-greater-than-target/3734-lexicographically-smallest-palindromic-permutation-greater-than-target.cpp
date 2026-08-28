class Solution {
public:
    string lexPalindromicPermutation(string s, string target) {
        int n = s.size();

        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        int odd = 0;
        char middle = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2) {
                odd++;
                middle = char('a' + i);
            }
        }

        if (odd > 1)
            return "";

        int m = n / 2;

        vector<int> cnt(26);
        string half;

        for (int i = 0; i < 26; i++) {
            cnt[i] = freq[i] / 2;
            half += string(cnt[i], char('a' + i));
        }

        auto makePalindrome = [&](string h) {
            string res = h;

            if (odd)
                res += middle;

            reverse(h.begin(), h.end());
            res += h;

            return res;
        };

        string smallest = makePalindrome(half);

        if (smallest > target)
            return smallest;

        string targetHalf = target.substr(0, m);

        
        vector<int> remaining = cnt;
        bool canMake = true;

        for (char c : targetHalf) {
            if (remaining[c - 'a'] == 0) {
                canMake = false;
                break;
            }
            remaining[c - 'a']--;
        }

        
        if (canMake) {
            string candidate = makePalindrome(targetHalf);

            if (candidate > target)
                return candidate;
        }

        
        for (int pos = m - 1; pos >= 0; pos--) {
            remaining = cnt;
            bool possible = true;

            for (int j = 0; j < pos; j++) {
                int x = targetHalf[j] - 'a';

                if (remaining[x] == 0) {
                    possible = false;
                    break;
                }

                remaining[x]--;
            }

            if (!possible)
                continue;

            int need = targetHalf[pos] - 'a';

            for (int c = need + 1; c < 26; c++) {
                if (remaining[c] == 0)
                    continue;

                string h = targetHalf.substr(0, pos);
                h += char('a' + c);

                remaining[c]--;

                for (int x = 0; x < 26; x++)
                    h += string(remaining[x], char('a' + x));

                string candidate = makePalindrome(h);

                if (candidate > target)
                    return candidate;

                remaining[c]++;
            }
        }

        return "";
    }
};