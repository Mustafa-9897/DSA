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
                num=num*10+(s[i]-'0'); // when you want convert the chars from '0' to '9' into integers , you will do s[i]-'0' and not s[i]-'a'
                i++;
            }
            
            for(int j=0;j<temp.size();j++){
                ans += ((temp[j]-'a') - (num%26) + 26) % 26 + 'a'; // do num%26 because num can be greter than 26 , and + 26 to make positive if in case after subtracting from temp[j]-'a' it comes as negative.
            }
            ans += ' ';
            i++;
        }
        ans.pop_back();
        return ans;
    }
};