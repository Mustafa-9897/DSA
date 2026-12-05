class Solution {
public:
    long long helper(vector<int>& nums, int k,int maxi){
        if(k<0) return 0;
        long long ans=0;
        long long l=0,r=0;
        int cnt=0;
        while(r<nums.size()){
            if(nums[r]==maxi) cnt++;
            while(cnt>k){
                if(nums[l]==maxi) cnt--;
                l++;
            }
            ans += r-l+1;
            r++;
        }
        return ans;
    }
    long long countSubarrays(vector<int>& nums, int k) {
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,nums[i]);
        }
        int total=0;
        for(auto it:nums){
            if(it==maxi) total++;
        }
        return helper(nums,total,maxi)-helper(nums,k-1,maxi);
    }
};