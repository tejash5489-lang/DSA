class Solution {
public:
    int n;

    bool ispalindrome(string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r])
                return false;

            l++;
            r--;
        }
        return true;
    }

    void solve(string& s, int id, vector<string> curr,
               vector<vector<string>>& result) {
        if (id == n) {
            result.push_back(curr);
            return;
        }

        for (int i = id; i < n; i++) {
            if (ispalindrome(s, id, i)) {
                curr.push_back(s.substr(id, i - id + 1));
                solve(s, i + 1, curr, result);
                curr.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        n=s.length();
        vector<vector<string>> resulst;
        vector<string> curr;
        solve(s, 0, curr, resulst);
        return resulst;
    }
};