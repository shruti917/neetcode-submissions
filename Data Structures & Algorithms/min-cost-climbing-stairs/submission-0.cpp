class Solution {
public:
int climbing(vector<int>cost,vector<int>&dp,int n){
 if (n == 0) return cost[0];
        if (n == 1) return cost[1];

if(dp[n]!=-1)return dp[n];

dp[n] = min(climbing(cost,dp,n-2),climbing(cost,dp,n-1))+ cost[n];
return dp[n];
}
    int minCostClimbingStairs(vector<int>& cost) {
      int n=cost.size();  
vector<int>dp(n+1,-1);
return min(climbing(cost,dp,n-2),climbing(cost,dp,n-1));
    }
};

