class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>st;
        int t = 0;
        for(int i=1;i<=n && t< target.size();i++){
            st.push_back("Push");
        
            if(i == target[t])  t++;
            else  st.push_back("Pop");
        }
        return st;
    }
};