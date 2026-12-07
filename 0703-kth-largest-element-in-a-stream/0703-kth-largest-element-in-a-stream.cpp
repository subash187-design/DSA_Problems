class KthLargest {
public:
    multiset<int,greater<int>>st;
    int k;
    KthLargest(int k, vector<int>& nums) {
        for(int i: nums){
            st.insert(i);
        }
        this -> k = k;
    }
    
    int add(int val) {
        st.insert(val);
        return *next(st.begin(),k - 1);
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */