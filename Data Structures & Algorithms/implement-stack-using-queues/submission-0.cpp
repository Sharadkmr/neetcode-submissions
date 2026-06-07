class MyStack {
    queue<int> qu;
public:

    MyStack() {
        
    }
    
    void push(int x) {
        qu.push(x);
        for(int i = qu.size()-1;i>0;i--)
        {
            qu.push(qu.front());
            qu.pop();
        }
    }
    
    int pop() {
        int x = qu.front();
        qu.pop();
        return x;
    }
    
    int top() {
        return qu.front();
    }
    
    bool empty() {
        return qu.empty()? true: false;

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