class MinStack {
    stack <int> mains;
    stack <int> min;
public:
    MinStack() {

        
        
    }
    
    void push(int value) {
        mains.push(value);
        if(min.empty()||value<=min.top())
        {
            min.push(value);
        }
        else
        {
            min.push(min.top());
        }
        
    }
    
    void pop() {
        mains.pop();
        min.pop();
        
    }
    
    int top() {

        return mains.top();
        
    }
    
    int getMin() {
        
        return min.top();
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
