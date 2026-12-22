class Solution {
public:
    static bool comp(pair<int,char>&p1,pair<int,char>&p2){
        return p1.first>p2.first;
    }
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }
        vector<pair<int,char>>temp;
        for(auto it:mpp){
            temp.push_back({it.second,it.first});
        }
        sort(temp.begin(),temp.end(),comp);
        
        int ans=0;
        for(int i=k;i<temp.size();i++){
            ans += temp[i].first;
        }
        return ans;
    }
};