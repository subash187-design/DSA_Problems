class MinStack {
public:
    stack<long long>st;
    long long currMin = 0;
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty()){
            currMin = val;
            st.push(val);
        }
        else{
            if(val < currMin){
                long long x = (1ll * 2 * val) - currMin;
                st.push(x);
                currMin = val;
            }
            else{
                st.push(val);
            }
        }
    }
    
    void pop() {
        if(st.top() < currMin){
            long long x = st.top();
            long long y = (1ll * 2 * currMin) - x;
            currMin = y;
        }
        st.pop();
    }
    
    int top() {
       if(st.top() < currMin){
            return currMin;
       }
       return st.top();
    }
    
    int getMin() {
        return currMin;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */