class Solution {
public:
    bool isValid(string s) {
        stack<char> _s;
        for (char c: s) {
            if (c == '(' || c == '[' || c == '{')
                _s.push(c);
            else if (!_s.empty() &&( c == ')' && _s.top() == '(' || c == '}' && _s.top() == '{' || c == ']' && _s.top() == '['))
                _s.pop();
            else return false;
        }
        if (!_s.empty())
            return false;
        return true;
    }
};
