class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int>inc(n,1);
        vector<int>cnt(n,1);
        int maxlen =1;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]>nums[j]){
                    if(inc[j]+1>inc[i]){
                        inc[i]=inc[j]+1;
                        cnt[i]=cnt[j];
                    }
                    else if(inc[i]==inc[j]+1){
                        cnt[i]+=cnt[j];
                    }
                }
            }
            maxlen = max(maxlen,inc[i]);
        }
        int totalways =0;
        for(int i=0;i<n;i++){
            if(inc[i]==maxlen){
                totalways+=cnt[i];
            }
        }
        return totalways;
    }
};