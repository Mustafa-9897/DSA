class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>temp(101,0);
        for(int i=0;i<bulbs.size();i++){
            temp[bulbs[i]]=!temp[bulbs[i]];
        }
        vector<int>ans;
        for(int i=0;i<temp.size();i++){
            if(temp[i]) ans.push_back(i);
        }
        return ans;
    }
};