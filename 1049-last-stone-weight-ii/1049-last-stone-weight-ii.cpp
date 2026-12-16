class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n =  stones.size();
        if (n<=1) return  stones[0];
        int totalsum=0;
        for(int i=0;i<n;i++){
            totalsum+= stones[i];
        }
        int k  = totalsum;
        vector<vector<bool>>dp(n,vector<bool>(k+1,false));
        for(int i=0;i<n;i++){
            dp[i][0] = true;
        }
        for(int i=1;i<n;i++){
            if( stones[0]<=k) dp[0][ stones[0]] = true;
            for(int j=1;j<=k;j++){
                bool nottake = dp[i-1][j];
                bool take = false;

                if(stones[i]<=j){
                    take = dp[i-1][j-stones[i]];
                }
                dp[i][j] = take||nottake;
            }
        }
        int mini = 1e9;
        for(int s=0;s<=totalsum/2;s++){
            if(dp[n-1][s]==true){
                mini  = min(mini,abs((totalsum-s)-s));
            }
        }
        return mini;

    }
};