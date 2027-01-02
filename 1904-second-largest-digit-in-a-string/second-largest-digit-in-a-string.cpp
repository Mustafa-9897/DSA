class Solution {
public:
    int secondHighest(string s) {
        int largest=INT_MIN;
        int slargest=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                largest=max(largest,s[i]-'0');
            }
        }
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int num=s[i]-'0';
                if(num>slargest && num!=largest){
                    slargest=num;
                }
            }
        }
        return slargest;
    }
};