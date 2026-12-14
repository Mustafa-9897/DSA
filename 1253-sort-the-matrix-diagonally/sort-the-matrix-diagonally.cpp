class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                mpp[i-j].push_back(mat[i][j]);
            }
        }
        for(auto &it:mpp){
            sort(it.second.begin(),it.second.end());
        }

        unordered_map<int,int>idx;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                mat[i][j]=mpp[i-j][idx[i-j]]; // intially jab idx map me i-j vali koi key,el pair nahi hai to it contains 0 , then you do idx[i-j]++ so it inserts i-j,1 then keeps increasing it
                idx[i-j]++;
            }
        }
        return mat;
    }
};