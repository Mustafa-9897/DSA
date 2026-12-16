class SmallestInfiniteSet {
public:
    
    vector<int>nums;

    SmallestInfiniteSet() {
        for(int i=0;i<1000;i++){
            nums.push_back(i+1);
        }
    }
    
    int popSmallest() {
        int key=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=-1){
                key=nums[i];
                nums[i]=-1;
                break;
            }
        }
        return key;
    }
    
    void addBack(int num) {
        nums[num-1]=num;
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */