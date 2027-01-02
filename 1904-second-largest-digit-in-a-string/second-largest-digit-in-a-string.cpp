class Solution {
public:
    int secondHighest(string s) {
        int maxelement = -1;
        int secmaxelement = -1;

        for (char& ch : s) {
            if (ch == '1' || ch == '2' || ch == '3' || ch == '4' || ch == '5' ||
                ch == '6' || ch == '7' || ch == '8' || ch == '9' || ch == '0') {
                if ((ch - '0') > maxelement) {
                    secmaxelement = maxelement;
                    maxelement = ch - '0';
                } else if ((ch - '0') > secmaxelement &&
                           (ch - '0') < maxelement){
                    secmaxelement=ch-'0';
                }
            }
        }
        return secmaxelement;
    }
};