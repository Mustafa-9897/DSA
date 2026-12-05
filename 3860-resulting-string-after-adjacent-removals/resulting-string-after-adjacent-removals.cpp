class Solution {
public:
    string resultingString(string s) {
        // string ans="";
        // stack<char>st;
        // for(int i=0;i<s.size();i++){
        //     if(st.size()>=1){
        //         char ch=st.top();
        //         if(abs(s[i]-ch)==1 || abs(s[i]-ch)==25){
        //             st.pop();
        //         }
        //         else{
        //             st.push(s[i]);
        //         }
        //     }
        //     else st.push(s[i]);
        // }
        // while(!st.empty()){
        //     ans += st.top();
        //     st.pop();
        // }
        // reverse(ans.begin(),ans.end());
        // return ans;

        //  OPTIMAL
        string ans="";
        for(int i=0;i<s.size();i++){

            if(ans.size()>=1){
                char ch=ans.back();
                if(abs(s[i]-ch)==1 || abs(s[i]-ch)==25){
                    ans.pop_back();
                }
                else ans.push_back(s[i]);
            }
            else ans.push_back(s[i]);
        }
        return ans;
    }
};