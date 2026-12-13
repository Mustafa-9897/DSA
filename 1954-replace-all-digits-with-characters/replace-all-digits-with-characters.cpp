class Solution {
public:
    void helper(string &s,int i){
        int digit=(int)s[i-1]+s[i]-'0';
        s[i]=char(digit);
    }
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2){
            helper(s,i);
        }
        return s;
    }
};