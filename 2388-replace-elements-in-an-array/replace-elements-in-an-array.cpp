class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // vector<vector<int>>temp(1e6+1,vector<int>(2,-1));
        unordered_map<int,vector<int>>mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]={i,nums[i]};
        }
        for(auto it:operations){
            int prev=it[0];
            int neww=it[1];
            mpp[prev][1]=neww;
            int idx=mpp[prev][0];
            mpp.erase(prev);
            mpp[neww]={idx,neww};
        }
        vector<int>ans(n);
        for(auto it:mpp){
            int idx=it.second[0];
            int el=it.second[1];
            ans[idx]=el;
        }
        return ans;
    }
};