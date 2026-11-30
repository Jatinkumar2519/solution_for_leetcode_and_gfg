class Cashier {
public:
    int dis, count, n;
    unordered_map<int,int> id_to_prc;
    
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->count = 0;
        this->dis = discount;
        
        int m = products.size();
        for(int i = 0;i < m;i++){

            id_to_prc[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        int m = product.size();

        for(int i = 0;i < m;i++){

            total += amount[i] * id_to_prc[product[i]];
        }

        count++;

        if(count == n){
            count = 0;
            return total * (double)(100 - dis)/100;
        }
        
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */