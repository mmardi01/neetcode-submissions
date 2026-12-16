class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int maxA = 0;
        stack<pair<int, int>> mono;
        for (int i = 0; i < heights.size(); i++) {
            if (!mono.size()) {
                mono.push({i, heights[i]});
                maxA = heights[i];
                continue;
            }
            if (mono.top().second >= heights[i]) {
                int index = 0;
                while (!mono.empty() && mono.top().second >= heights[i]) {
                    index = mono.top().first;
                    int tmpA = mono.top().second * (i - mono.top().first);
                    maxA = tmpA > maxA ? tmpA : maxA;
                    mono.pop();
                }
                mono.push({index ,heights[i]});
            }

            else {
                mono.push({i, heights[i]});
            }
        }
        while(!mono.empty()) {
            int tmpA = (heights.size() - mono.top().first) * mono.top().second;
            maxA = tmpA > maxA ? tmpA : maxA;
            cout << mono.top().first << "=>" <<  mono.top().second << "=>" << endl;
            cout << tmpA << endl;
            
            mono.pop();
        }
        return maxA;
    }
};
