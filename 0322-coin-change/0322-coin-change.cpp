class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        int infinity = 1000000000;
        vector<vector<int>>dp(n,vector<int>(amount+1,infinity));
        for(int i=0;i<=amount;i++){
            if(i%coins[0]==0){
                dp[0][i] = i/coins[0];
            }
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                int notpick = dp[i-1][j];
                int pick = infinity;
                if(coins[i]<=j){
                    int  val = dp[i][j-coins[i]];
                    if(val != infinity){
                        pick =  1+val;
                    }
                }
                dp[i][j] = min(pick,notpick);
            }
        }
        int ans = dp[n-1][amount];
        if(ans==infinity) return -1;
        return ans;
    }
};