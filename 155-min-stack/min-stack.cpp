class MinStack {
public:
    stack<long long> s;
    long long minValue;
    MinStack() {
        
    }
    
    void push(int value) {
        if(s.empty()){
            s.push(value);
            minValue=value;
            return;
        }
        if (value < minValue){
            s.push(2LL*value-minValue);
            minValue = value ;
        }
        else{
            s.push(value);
        }
    }
    
    void pop() {
        if(s.top()<minValue){
            minValue = 2LL*(minValue)-s.top();
            s.pop();
        }
        else{
            s.pop();
        }
    }
    
    int top() {
        if(s.top()<minValue){
            return minValue;
        }
        else{
            return s.top();
        }
    }
    
    int getMin() {
        return minValue;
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