class Cashier {
public:
    int x=0;
    int d=0;
    int c=0;
    unordered_map<int,int> m;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->x=n;
        this->d=discount;
        for(int i=0;i<products.size();i++){
            m[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c=(c+1)%x;
        double total=0.0;
        for(int i=0;i<product.size();i++){
            total+=m[product[i]]*amount[i];
        }
        if(c==0){
            return total*((100.0-d)/100);
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */