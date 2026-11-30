    class Cashier {
    public:
        int n;
        int discount;
        vector<int> products;
        vector<int> prices;
        int cnt = 0;
        Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
            this->n = n;
            this->discount = discount;
            this->products = products;
            this->prices = prices;
        }
        
        double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double total = 0;
        for(int i = 0; i < product.size(); i++) {
            for(int j = 0; j < products.size(); j++) {
                if(product[i] == products[j]) {
                    total += prices[j] * amount[i];
                    break;
                }
            }
        }
        if(cnt % n == 0) {
            total *= (100.0 - discount) / 100.0;
        }
        return total;
    }
    };

    /**
    * Your Cashier object will be instantiated and called as such:
    * Cashier* obj = new Cashier(n, discount, products, prices);
    * double param_1 = obj->getBill(product,amount);
    */