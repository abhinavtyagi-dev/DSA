class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.length(); i += 2) {
            char c = s[i - 1];
            int n = s[i] - '0';
            s[i] = c + n;
        }
        return s;
    }
};