#include <cstdlib>
class Solution {
public:
    int operate(int first, int second, char op) {
        if  (op == '+')
            return first + second;
        else if  (op == '*')
            return first * second;
        else if  (op == '-')
            return first - second;
        else
            return first / second;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for(string el: tokens) {
            if (el.length() == 1 && (el[0] == '+' || el[0] == '-' || el[0] == '*' || el[0] == '/')) {
                int second = s.top();
                s.pop();
                int first = s.top();
                s.pop();
                s.push(operate(first, second, el[0]));
                cout << operate(first, second, el[0]) << endl;
            }
            else 
                s.push(atoi(el.c_str()));
        }
        return s.top();
    }
};
