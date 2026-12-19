class MinStack {
public:
    // The approach is to take a stack which holds a pair of integers of which the first value is the value and the second value is the minimum value it is holding till now
    stack<pair<int,int>> st;
    MinStack() {
        
    }
    
    void push(int val) {
        // If the stack is empty the value itself is the minimum value. so we follow like below
        if(st.empty()) {
            st.push({val, val});
        }
        else{
            // we compare the minimum of the element that is same till now and the value which is given. The minimum value as of now will be present in the st.top().second
            int minimum = min(st.top().second,val);
            st.push({val, minimum});
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        // Top element will be the first value of the top of the stack
        return st.top().first;
    }
    
    int getMin() {
        // Min element will be the second value of the top of the stack
        return st.top().second;
    }
};
