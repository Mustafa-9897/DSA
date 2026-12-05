class Solution {
public:
    string resultingString(string s) {
        string ans="";
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.size()>=1){
                char ch=st.top();
                st.pop();
                if(abs(s[i]-ch)==1 || abs(s[i]-ch)==25){

                }
                else{
                    st.push(ch);
                    st.push(s[i]);
                }
            }
            else st.push(s[i]);
        }
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};