class ProductOfNumbers {
public:
    vector<int> arr;
    vector<int> pre;
    void update() {
        int n = arr.size();
        if (pre.size() == 0){
            if(arr[n-1]!=0)
            pre.push_back(arr[n - 1]);
            else
            pre.push_back(1);
        }
        else {
            int m = pre.size();
            int val = pre[m - 1] * arr[n - 1];
            if (val == 0) {
                pre.clear();
                pre.push_back(1);
            } else {
                pre.push_back(val);
            }
        }
    }
    ProductOfNumbers() {}
    void add(int num) {
        arr.push_back(num);
        update();
    }

    int getProduct(int k) {
        int n = pre.size();
        if(n == k && (n != arr.size() || arr[0] == 0))
        return 0;
        else if(n == k)
        return pre[n-1];
        else if(n-k-1<0)
        return 0;
        return pre[n-1]/pre[n-k-1];

    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */