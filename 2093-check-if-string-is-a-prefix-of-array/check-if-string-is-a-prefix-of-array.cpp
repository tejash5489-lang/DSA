class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans=words[0];
        int i = 1;
        while (ans.length() < s.length() && i < words.size()) {
            ans += words[i];
            i++;
        }
        if (ans == s)
            return true;

        return false;
    }
};