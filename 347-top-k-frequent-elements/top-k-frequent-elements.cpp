class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        vector<pair<int,int>>freq;
        for(auto it:mpp){
            freq.push_back({it.second,it.first});
        }
        sort(freq.begin(),freq.end());
        vector<int>ans;
        int cnt=0;
        for(int i=freq.size()-1;i>=0;i--){
            cnt++;
            ans.push_back(freq[i].second);
            if(cnt==k) break;
        }
        return ans;
    }
};