class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time=0,cnt1=numChildren+1,cnt2=numAdults;
        int extra=0;
        while(cnt1>0){
            int c1=8,c2=4;
            
            int give_children=min(c1,cnt1);
            c1 -= give_children;
            cnt1 -= give_children;

            int give_adults=min(c2,cnt2);
            c2 -= give_adults;
            cnt2 -= give_adults;

            int extra=c1+c2;

            int give_children_extra=min(extra,cnt1);
            extra -= give_children_extra;
            cnt1 -= give_children_extra;

            // after giving extra to adults also , then we are not doing extra -= , becuase after giving adults extra also there will be no either extar or (cnt1 and cnt2)
            int give_adults_extra=min(extra,cnt2);
            cnt2 -= give_adults_extra;

            // agar t=0 pe cnt1=0 ho gaya to time += 5 karne ki koi zaroorat nahi hai , just return time=0
            if(cnt1>0) time += 5;
        }
        return time;
    }
};