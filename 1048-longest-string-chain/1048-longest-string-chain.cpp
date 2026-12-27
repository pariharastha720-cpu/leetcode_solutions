class Solution {
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),[](const string& a ,const string& b){
            return a.size() < b.size();
        });
        int n = words.size();
        if(n==0) return 0;
        int len =1;
        unordered_map<string,int>dp;
        for(const string& word : words){
            dp[word]=1;
            for(int i=0;i<word.size();i++){
                string predecessor = word.substr(0,i) + word.substr(i+1);
                
                if(dp.find(predecessor)!=dp.end()){
                    dp[word]=max(dp[word],dp[predecessor]+1);
                }
            }
            len = max(len,dp[word]);
        }
        return len; 
    }
};