class Cashier {
public:
    unordered_map<int,int> mp;
    int n;
    double discount;
    int temp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0;i<products.size();i++){
            mp[products[i]] = prices[i]; 
        }
        this->n = n;
        temp = 0;
        this->discount = (double)discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        temp++;
        double result = 0;
        for(int i = 0;i<product.size();i++){
            result += mp[product[i]] * amount[i];
        }
        if(temp == n){
            temp = 0;
            return result*((100-discount)/100);
        }

        return result;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */