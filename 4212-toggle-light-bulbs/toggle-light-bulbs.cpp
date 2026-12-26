class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // vector<int>temp(101,0);
        // for(int i=0;i<bulbs.size();i++){
        //     temp[bulbs[i]]=!temp[bulbs[i]];
        // }
        // vector<int>ans;
        // for(int i=0;i<temp.size();i++){
        //     if(temp[i]) ans.push_back(i);
        // }
        // return ans;

        unordered_map<int,int>mpp;
        for(int i=0;i<bulbs.size();i++){
            mpp[bulbs[i]]=!mpp[bulbs[i]];
        }
        vector<int>ans;
        for(auto it:mpp){
            if(it.second) ans.push_back(it.first); 
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};