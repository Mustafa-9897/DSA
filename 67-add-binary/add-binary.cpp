class Solution {
public:
    string addBinary(string a, string b) {
        // cleaner version is use :  sum=sum%2 and carry=sum/2;


        int n1=a.size(),n2=b.size();
        int i=n1-1,j=n2-1;
        int carry=0;
        string ans(max(n1,n2)+1,'0');
        int k=max(n1,n2);
        while(i>=0 && j>=0){
            int num1=a[i]-'0';
            int num2=b[j]-'0';
            int sum=num1+num2+carry;
            if(sum==2){
                carry=1;
                sum=0;
            }
            else if(sum==3){
                carry=1;
                sum=1;
            }
            else carry=0;
            ans[k]=sum+'0';
            k--;i--;j--;
        }
        while(i>=0){
            int sum=a[i]-'0'+carry;
            if(sum==2){
                sum=0;carry=1;
            }
            // jab bas ek string bachi hai to ye vala case ho hi nahi sakta
            // else if(sum==3){
            //     sum=1;carry=1;
            // }
            else carry=0;
            ans[k]=sum+'0';
            k--;i--;
        }
        while(j>=0){
            int sum=b[j]-'0'+carry;
            if(sum==2){
                sum=0;carry=1;
            }
            // jab bas ek string bachi hai to ye vala case ho hi nahi sakta
            // else if(sum==3){
            //     sum=1;carry=1;
            // }
            else carry=0;
            ans[k]=sum+'0';
            k--;j--;
        }
        ans[0]=carry+'0';
        if(ans[0]=='0') return ans.substr(1);
        return ans;
    }
};