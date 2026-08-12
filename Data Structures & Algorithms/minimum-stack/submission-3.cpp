class MinStack {
public:
    vector<int> v;
    vector<int> min;
    MinStack() {
    }
    
    void push(int val) {
        if (v.size() == 0 || min[min.size() - 1] > val)
                min.push_back(val);
        else  min.push_back(min[min.size() - 1]);
        v.push_back(val);
    }
    
    void pop() {
        v.pop_back();
        min.pop_back();
    }
    
    int top() {
        return v[v.size() - 1];
    }
    
    int getMin() {
        return min[min.size() - 1];
    }
};
