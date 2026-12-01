class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int,unordered_map<char,int>>row;
        unordered_map<int,unordered_map<char,int>>col;
        unordered_map<int,unordered_map<char,int>>box;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.') continue;
                char ch=board[i][j];
                row[i][ch]++;
                col[j][ch]++;
            }
        }

        for(int i=0;i<9;i+=3){
            for(int j=0;j<9;j+=3){

                for(int r=i;r<i+3;r++){
                    for(int c=j;c<j+3;c++){
                        if(board[r][c]=='.') continue;
                        int idx=(i/3)*3+(j/3);
                        box[idx][board[r][c]]++;
                    }
                }
            }
        }

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                char ch=board[i][j];
                if(ch=='.') continue;
                if(row[i][ch]>1) return false;
                if(col[j][ch]>1) return false;
                int idx=(i/3)*3+(j/3);
                if(box[idx][ch]>1) return false;
            }
        }
        return true;
    }
};