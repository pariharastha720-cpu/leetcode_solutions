class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int n = prices.size();
        int holdp =  -prices[0];
        int sellp = 0;
        int rest =0;
        for(int i=1;i<n;i++){
            int prevsell = sellp;
            int prevres = rest;
            sellp=max(sellp,holdp+prices[i]);
            holdp = max(holdp,prevres-prices[i]);
            rest = max(prevres,prevsell);
        }
        return max(sellp,rest);

    }
};