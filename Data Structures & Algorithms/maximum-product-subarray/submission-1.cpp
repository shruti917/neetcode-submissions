class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int prefix=0,sufix=0;
        int res=nums[0];
        for(int i=0;i<n;i++){
            prefix= nums[i]*(prefix==0?1:prefix);
             sufix= nums[n-1-i]*(sufix==0?1:sufix);
             res=max(res,max(prefix,sufix));
        }
        return res;
    }
};


