class Solution {
public:

int robbary(vector<int>&nums){
    int n=nums.size();
    int prev=0,prev2=0;
    int res=0;

    for(int i=0;i<n;i++){
         res=max(prev,prev2+nums[i]);

prev2=prev;
prev=res;
    }
    return res;
}

    int rob(vector<int>& nums) {
        vector<int>right,left;
        int n=nums.size();
         if(n == 1) return nums[0];
        for(int i=0;i<n;i++){
            if(i!=0)right.push_back(nums[i]);
             if(i!= n-1)left.push_back(nums[i]);
        }

        return max(robbary(left),robbary(right));
    }
};
