class Cashier {
public:
    int cnt=0;
    unordered_map<int,int>mp;
    int nth;
    int disc;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        nth=n;
        disc=discount;
        for(int i=0; i<products.size(); i++){
            mp[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double sum=0;
        for(int i=0; i<product.size(); i++){
            sum+=mp[product[i]]*amount[i];
        }
        if(cnt%nth==0){
            sum=sum*((100-disc)/100.0);
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */