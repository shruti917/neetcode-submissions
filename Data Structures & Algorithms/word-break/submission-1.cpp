class Solution {
public:

bool dfs(string s,vector<string>& wordDict,int i, unordered_map<int,bool>&dp){
    if(dp.find(i)!=dp.end())return dp[i];

    for(const string& word: wordDict ){
        if(i+ word.length()<= s.length() && s.substr(i,word.length())== word){
            if(dfs(s,wordDict,i+ word.length(),dp)){
                dp[i]=true;
                return dp[i];
            }
        }
    }
                    dp[i]=false;
                return dp[i];

}

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_map<int,bool>dp;
        dp[s.length()]=true;
      return  dfs(s,wordDict,0,dp);  
    }
};
