class Solution {
public:


int dfs(vector<int>&nums,int i,vector<int>&dp){
    if(dp[i]!=-1)return dp[i];

    if(i>=nums.size())return 0;

int lis=1;
    for(int j=i+1;j<nums.size();j++){
        if(nums[i]<nums[j]){
            lis= max(lis,dfs(nums,j,dp)+1);
        }
    }

    return dp[i]=lis;
}


    int lengthOfLIS(vector<int>& nums) {
        int ans=1;
        int n=nums.size();
        vector<int>dp(n+1,-1);
 
      
                for (int i = 0; i < n; i++) {
            ans= max(ans,dfs(nums,i,dp));
        }
        return ans;
    }
};
