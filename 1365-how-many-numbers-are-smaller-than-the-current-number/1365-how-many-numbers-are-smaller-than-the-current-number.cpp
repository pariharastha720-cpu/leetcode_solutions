class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n =nums.size();
        vector<int>ans;
        int cnt =0;
        int x=0;
        while(x < n){
            for(int i=0;i<n;i++){
                if(nums[i]<nums[x]) cnt++;
            }
            ans.push_back(cnt);
            cnt =0;
            x++;
        }
        return ans;

       
    }
};