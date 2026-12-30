class Solution {
public:
    int minDistance(string word1, string word2) {
        if(word1.size()<word2.size()){
            swap(word1,word2);
        }
        int n = word1.size();
        int m = word2.size();

        vector<int>curr(n+1,0),prev(m+1,0);

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(word1[i-1]==word2[j-1]){
                    curr[j]=1+prev[j-1];
                }
                else{
                    curr[j]=max(curr[j-1],prev[j]);
                }
            }
            prev=curr;
        }
        int len =prev[m];
        return m+n-2*len;
    }
};