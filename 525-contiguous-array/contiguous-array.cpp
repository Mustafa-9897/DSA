class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        // when we encounter a sum=0 , but there won't be any 0 before in the map in whose refernce we can calculate the lenght so we add the first zeroes index as -1 before hand , for eg. nums=[0,1] 
        //             mpp=[-1,0]  ->  for the first zero there is no zero before but we encountered a subarray with equal 1's and 0's , so add mpp[0]=-1 before hand , so its length = 1-(-1)=2.
        mpp[0]=-1;
        int sum=0;
        int ans=0;

        for(int i=0;i<n;i++){
            if(nums[i]==1) sum++;
            else sum--;

            // we will only store the first occurences of prefix sum , and when we encounter a sum that is already in our map that means we encountered a subarray where the number of 1's and 0's are are same , and the subarray's length is (r-l) .
            if(mpp.find(sum)==mpp.end()) mpp[sum]=i;
            else{
                ans=max(ans,i-mpp[sum]);
            }
        }
        return ans;
    }
};
