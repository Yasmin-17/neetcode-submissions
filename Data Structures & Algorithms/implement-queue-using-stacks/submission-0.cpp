class MyQueue {
public:
    stack<int> inputstack;
    stack<int> outputstack;
    int peakelement;
    MyQueue() {
        
    }
    
    void push(int x) {
        if(inputstack.empty()) {
            peakelement = x;
        }
        inputstack.push(x);
    }
    
    int pop() {
        if(outputstack.empty()) {
            while(!inputstack.empty()) {
                outputstack.push(inputstack.top());
                inputstack.pop();
            }
            int x = outputstack.top();
            outputstack.pop();
            return x;
        }
        else {
            int x = outputstack.top();
            outputstack.pop();
            return x;
        }
    }
    
    int peek() {
        if(outputstack.empty()) {
            return peakelement;
        }
        else {
            return outputstack.top();
        }
    }
    
    bool empty() {
        if(outputstack.empty() && inputstack.empty()) {
            return true;
        }
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */