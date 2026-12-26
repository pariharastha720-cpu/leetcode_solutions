class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        stack<int>st;
        int s= logs.size();
        vector<int>ans(n,0);
        int prev=0;
        for(const  string&log :logs){
            int first = log.find(':');
            int second = log.find(':',first +1);

            int id  =stoi(log.substr(0,first));
            string type = log.substr(first+1,second-first-1);
            int timestamp = stoi(log.substr(second+1));

            if(type=="start"){
                if(!st.empty()){
                    ans[st.top()]+=timestamp -prev;
                }
                st.push(id);
                prev =timestamp;
            }
            else{
                ans[st.top()]+=timestamp-prev+1;
                st.pop();
                prev = timestamp+1;
            }

        }
        return ans;
    }
};