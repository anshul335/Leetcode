class Cashier {
public:
    unordered_map<int,int> mpp;
    int n ;
    int discount;
    int customerCount = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i = 0;i<products.size();i++){
            mpp[products[i]] = prices[i];
        }
        this->n = n;
        this->discount = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customerCount++;
        double totalBill = 0;
        for (int i =0;i<product.size();i++){
            totalBill += (1.0 *mpp[product[i]] * amount[i]);
        }
        if (customerCount % n == 0){
            totalBill = totalBill * ((100.0- discount)/100.0);
        }
        return totalBill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */