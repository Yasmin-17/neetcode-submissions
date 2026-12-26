class MyStack {
public:
    queue<int> q;
    MyStack() {
        
    }
    
    void push(int x) {
        // Normally push into the stack
        q.push(x);
        int i=0;
        // Now take all the front elements from the queue and then push them to the back
        while(i<q.size()-1) {
            q.push(q.front());
            q.pop();
            i++;
        }
    }
    
    int pop() {
        // since the queue is already simulated to the stack in the push operation, the pop and top operations can be found from the front only and they return correct values
        int result = q.front();
        q.pop();
        return result;
    }
    
    int top() {
        // since the queue is already simulated to the stack in the push operation, the pop and top operations can be found from the front only and they return correct values
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */