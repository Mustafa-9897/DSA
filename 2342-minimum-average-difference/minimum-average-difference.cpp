class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum2=0;
        for(int i=0;i<n;i++){
            sum2 += nums[i];
        }
        int mini=INT_MAX;
        int idx=0;
        long long sum1=0;
        int avg1,avg2;
        for(int i=0;i<n;i++){
            sum1 += nums[i];
            sum2 -= nums[i];
            avg1=sum1/(i+1);
            if(i!=n-1) avg2=sum2/(n-i-1);
            else avg2=0;
            if(abs(avg1-avg2)<mini){
                mini=abs(avg1-avg2);
                idx=i;
            }
        }
        return idx;
    }
};