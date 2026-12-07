class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        int i=0;
        int n=s.size();
        while(i<n){
            string temp="";
            while(i<n && s[i]!='#'){
                temp += s[i];
                i++;
            }
            i++;
            int num=0;
            while(i<n && s[i]!=' '){
                num=num*10+(s[i]-'0');
                i++;
            }
            
            for(int j=0;j<temp.size();j++){
                ans += (temp[j]-'a'-num%26+26)%26 + 'a';
            }
            ans += ' ';
            i++;
        }
        ans.pop_back();
        return ans;
    }
};