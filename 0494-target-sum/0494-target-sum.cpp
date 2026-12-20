class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        const int MOD = 1e9 +7;
        long long totsum = 0;
        for(int num:nums){
            totsum+=num;
        }
        if(abs(totsum)<target){
            return 0;
        }
        if((totsum-target)%2!=0){
            return 0;
        }
        long long newtarget = (totsum-target)/2;
        vector<vector<int>>dp(n,vector<int>(newtarget+1,0));
        if(nums[0]==0) dp[0][0] = 2;
        else dp[0][0] =1;
        if(nums[0]!=0 && nums[0]<=newtarget){
            dp[0][nums[0]] =1;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=newtarget;j++){
                int notpick = dp[i-1][j];
                int pick =0;

                if(nums[i]<=j){
                    pick = dp[i-1][j-nums[i]];
                }
                dp[i][j] = (pick+notpick)%MOD;
            }
        }
        return dp[n-1][newtarget];
    }
};