class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totsum =  0;
        for(int num:nums){
            totsum+=num;
        }
        if(totsum%2!=0){
            return false;
        }
        int k = totsum/2;
        vector<vector<bool>>dp(n,vector<bool>(k+1,false));
        for(int i=0;i<n;i++){
            dp[i][0]=true;
        }
        if(nums[0]<=k){
            dp[0][nums[0]]=true;

        }
        for(int i=1;i<n;i++){
            for(int j=1;j<=k;j++){
                bool nottaken = dp[i-1][j];
                bool taken = false;

                if(nums[i]<=j){
                    taken = dp[i-1][j-nums[i]];
                }
                dp[i][j] = taken || nottaken;
            }
        }
        return dp[n-1][k];
    }
};