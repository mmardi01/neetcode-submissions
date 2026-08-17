class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<vector<int>> s;
        for(int i = 0; i < temperatures.size(); i++) {
            while(!s.empty() && temperatures[i] > s.top()[1]) {
                res[s.top()[0]] = i - s.top()[0];
                s.pop();
            }
            s.push({i, temperatures[i]});
        }
        return res;
    }
};
