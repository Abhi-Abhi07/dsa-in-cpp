// Problem link: https://leetcode.com/problems/apply-discount-every-n-orders/

class Cashier {
public:
    int customer, n;
    double discount;
    unordered_map<int,int> products_price_mp;
    vector<int> prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        customer = 0;
        this->n = n;
        this->discount = ((double)(100 - discount)) / 100;
        for(int i=0; i<products.size(); i++)
            products_price_mp[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        double bill = 0;
        for(int i=0; i<product.size(); i++)
            bill += (products_price_mp[product[i]] * amount[i]);

        if(customer % n == 0)
            return bill * discount;
        
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */