class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi=0;
        int idx=-1;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxi) {maxi=abs(nums[i]); idx=i;}
        }
        long long maxi2=0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxi2 && idx!=i){
                maxi2=abs(nums[i]);
            }
        }
        long long ans=1;
        ans*=maxi;
        ans*=maxi2;
        ans*=1e5;
        
        return ans;
    }
};