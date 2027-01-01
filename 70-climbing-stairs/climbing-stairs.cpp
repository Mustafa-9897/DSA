class Solution {
public:
    // WILL GIVE TLE
    // int f(int n){
    //     if(n<=1) return n;
    //     return f(n-1)+f(n-2);
    // }

    int f(int n,vector<int>&dp){
        if(n==0 || n==1) return 1;
        if(dp[n]!=-1) return dp[n];
        return dp[n]=f(n-1,dp)+f(n-2,dp);
    }
    int climbStairs(int n) {
        // return f(n+1);
        vector<int>dp(n+1,-1);
        dp[0]=dp[1]=1;
        f(n,dp);
        return dp[n];
    }
};