class Solution {
public:
   bool isPrefixString(string s, vector<string>& words) {
    string p;

    for(string word : words) {
        p += word;

        if(p == s) {
            return true;
        }

        if(p.size() > s.size()) {
            return false;
        }
    }

    return false;
}
};