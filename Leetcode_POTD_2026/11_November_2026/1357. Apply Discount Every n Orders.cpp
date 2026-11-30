class Cashier {
    int everyNth, custCnt, discPct;
    int priceOf[201];
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        everyNth = n;
        discPct = discount;
        custCnt = 0;
        for (int i = 0; i < products.size(); i++) priceOf[products[i]] = prices[i];
    }
    double getBill(vector<int> product, vector<int> amount) {
        double subTotal = 0;
        for (int i = 0; i < product.size(); i++) subTotal += priceOf[product[i]] * amount[i];
        return ++custCnt % everyNth ? subTotal : subTotal * (100 - discPct) / 100;
    }
};
