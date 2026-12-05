class Solution {
public:
    string resultingString(string s) {
        string sf;

        for (char& ch : s) {
            if (!sf.empty()) {
                int diff = abs(sf.back() - ch);
                if (diff == 1 || diff == 25) {
                    sf.pop_back();
                    continue;
                }
            }
            sf.push_back(ch);
        }
        return sf;
    }
};