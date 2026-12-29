class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int flag1=1;
        int flag2=0;
        int score1=0;
        int score2=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==1){
                flag1=!flag1;
                flag2=!flag2;
            }
            if((i+1)%6==0){
                flag1=!flag1;
                flag2=!flag2;
            }
            if(flag1) score1 += nums[i];
            if(flag2) score2 += nums[i];
        }
        return score1-score2;
    }
};