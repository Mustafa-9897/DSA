class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        mpp[0]=-1;
        int sum=0;
        int ans=0;
        
        for(int i=0;i<n;i++){
            if(nums[i]==1) sum++;
            else sum--;

            if(mpp.find(sum)==mpp.end()) mpp[sum]=i;
            else{
                ans=max(ans,i-mpp[sum]);
            }
        }
        return ans;
    }
};

// nums = [1,1,0,0,1,1,0,1,1]
// sum =  [1,2,1,0,1,2,1,2,3]