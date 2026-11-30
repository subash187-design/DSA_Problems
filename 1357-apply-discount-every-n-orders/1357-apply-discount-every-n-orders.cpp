class Cashier {
public:
    unordered_map<int,int>mp;
    int n;
    int discount;
    int tot = 0;
    int cnt = 0;
    Cashier(int nk, int disc, vector<int>& products, vector<int>& prices) {
     n = nk;
     discount = disc;
     int m = products.size();
     for(int i = 0; i < m ; i++){
        mp[products[i]] = prices[i];
     }   
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double res = 0;
        cnt++;
        int m = product.size();
        for(int i = 0; i < m;i++){
            res += (mp[product[i]] * (1.0 * amount[i]));
        }
        if(cnt % n == 0){ 
            double ans = (res * ((100 - discount) / 100.0) );
            return ans;
        }
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */