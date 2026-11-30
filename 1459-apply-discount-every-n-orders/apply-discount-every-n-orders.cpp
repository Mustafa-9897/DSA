class Cashier {
public:
    //vector<int>nums,price;
    unordered_map<int,int>mpp;
    int customernum=0;
    int disc;
    int nth;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        mpp.clear();
        for(int i=0;i<products.size();i++){
            // nums[i]=products[i];
            // price[i]=prices[i];
            mpp[products[i]]=prices[i];
        }
        disc=discount;
        nth=n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customernum++;
        double ans=0;
        for(int i=0;i<product.size();i++){
            int cnt=amount[i];
            int id=product[i];
            int price=mpp[id];
            ans += price*cnt;
        }
        if(customernum==nth){
            ans=ans*((100.0-disc)/100.0);  // use 100.0 , not just 100
            customernum=0;
            return ans;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */