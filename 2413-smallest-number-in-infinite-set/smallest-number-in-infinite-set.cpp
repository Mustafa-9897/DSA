class SmallestInfiniteSet {
public:
    
    //vector<int>nums;
    map<int,int>mpp;

    SmallestInfiniteSet() {
        for(int i=0;i<1000;i++){
            //nums.push_back(i+1);
            mpp[i+1]=1;
        }
    }
    
    int popSmallest() {
        // int key=0;
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]!=-1){
        //         key=nums[i];
        //         nums[i]=-1;
        //         break;
        //     }
        // }
        // return key;
        int ans=mpp.begin()->first; // u have to use -> and not . because mpp.begin() is a pointer that points to the first element of the map
        mpp.erase(ans);
        return ans;
    }
    
    void addBack(int num) {
        //nums[num-1]=num;
        if(mpp[num]==0) mpp[num]=1;
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */