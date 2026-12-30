class Solution {
public:

    int decoding(string& s, int i, vector<int>& dp) {

        if(i == s.length()) return 1;

        if(s[i] == '0') return 0;

        if(dp[i] != -1) return dp[i];

        // Take one digit
        int ans = decoding(s, i+1, dp);

        // Take two digits if valid
        if(i+1 < s.length() &&
           (s[i] == '1' || (s[i] == '2' && s[i+1] <= '6'))) {

            ans += decoding(s, i+2, dp);
        }

        return dp[i] = ans;
    }

    int numDecodings(string s) {
        vector<int> dp(s.length(), -1);
        return decoding(s, 0, dp);
    }
};