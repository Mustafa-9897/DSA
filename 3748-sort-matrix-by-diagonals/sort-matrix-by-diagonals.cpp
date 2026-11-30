class Solution {
public:
    static bool comparator(int a,int b){
        return a>b;
    }
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                mpp[i-j].push_back(grid[i][j]);
            }
        }
        for(auto &it:mpp){
            if(it.first<0) sort(it.second.begin(),it.second.end());
            else sort(it.second.begin(),it.second.end(),comparator);
        }

        unordered_map<int,int>idx;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                grid[i][j]=mpp[i-j][idx[i-j]]; // intially jab idx map me i-j vali koi key,el pair nahi hai to it contains 0 , then you do idx[i-j]++ so it inserts i-j,1 then keeps increasing it
                idx[i-j]++;
            }
        }
        return grid;
    }
};