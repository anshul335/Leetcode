class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i =0;i<s.length();i++){
            if (i % 2==0) ans += s[i];
            else {
                char next = (s[i-1] + (s[i] - '0'));
                ans += next;
            }
        }
        return ans;
    }
};