class MyQueue {
public:
    // Taking 2 stacks and following the approach that whenever a push operation is happening we are pushing into the inputstack and for easy method to get the peek element we are just storing first input value into a variable
    // When ever a pop opeartion is happening, just check if the outputstack is empty or not. If empty, push all the elements from the inputstack ito outputstack and return the top element of the output stack and pop it
    //  When ever a peek opeartion is happening, just check if the outputstack is empty or not. If empty, just return the peakelement stored in variable and if not, return the top element of the output stack
    // empty() - check if both inputstack and outputstack are empty or not
    stack<int> inputstack;
    stack<int> outputstack;
    int peakelement;
    MyQueue() {
        
    }
    
    void push(int x) {
        if(inputstack.empty() && outputstack.empty()) {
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