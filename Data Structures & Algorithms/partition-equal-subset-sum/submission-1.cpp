
class Solution {
public:
    bool dfs(vector<int>& nums, int i, int target,
             vector<vector<int>>& dp) {

        if (target == 0) return true;

        if (i == nums.size()) return false;

        if (target < 0) return false;

        if (dp[i][target] != -1)
            return dp[i][target];

        bool notTake = dfs(nums, i + 1, target, dp);

        bool take = dfs(nums, i + 1, target - nums[i], dp);

        return dp[i][target] = (take || notTake);
    }

    bool canPartition(vector<int>& nums) {

        int sum = 0;

        for (int x : nums)
            sum += x;

        if (sum % 2 != 0) return false;

        int target = sum / 2;

        vector<vector<int>> dp(
            nums.size(), vector<int>(target + 1, -1)
        );

        return dfs(nums, 0, target, dp);
    }
};
