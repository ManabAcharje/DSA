class Cashier {
public:
    int n;
    int discount;
    vector<int> products;
    vector<int> prices;
    unordered_map<int, int> product_idx;
    int sl_no = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->products = products;
        this->prices = prices;
        int i = 0;
        for (auto prod : products) {
            product_idx[prod] = i;
            i++;
        }
        // for(auto [x,y] : product_idx){
        //     cout<<x<<" "<<y<<endl;
        // }
    }

    double getBill(vector<int> product, vector<int> amount) {
        sl_no++;
        int sz = product.size();
        bool eligible_for_disc = false;
        if (sl_no % n == 0) {
            eligible_for_disc = true;
        }
        double bill = 0;
        // cout<<"--------------"<<endl;
        for (int j = 0; j < sz; j++) {
            int product_id = product[j];
            int idx = product_idx[product_id];
            // cout<<product_id<<'\t';
            // cout<<idx<<'\t';
            double curr_bill = (double)amount[j] * (prices[idx]);
            bill += curr_bill;
            // cout<<curr_bill<<'\t';
            // cout<<endl;
            

        }
        // cout<<endl;
        // cout<<"bill with out discount for customer "<<sl_no<<" = "<<bill;
        if (eligible_for_disc) {
            // cout<<"eligible "<<endl;
            bill = bill * (double)((100 - discount)/ (double)100);
            // cout<<bill<<endl;
        }
        // cout<<endl;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */

//  product and price
//  product