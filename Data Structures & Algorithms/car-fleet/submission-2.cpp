class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<int> sorted_indeces(position.size());
        stack<float> mnt;
        iota(sorted_indeces.begin(), sorted_indeces.end(), 0);
        sort(sorted_indeces.begin(), sorted_indeces.end(), [&](int i, int j) {
            return position[i] < position[j];
        });
        for (auto& i: sorted_indeces) {
            float steps = float((target - position[i])) / speed[i];
                cout <<  steps << endl;
            while(mnt.size() != 0 && mnt.top() <= steps) {
                mnt.pop();
            }
            mnt.push(steps);
        }
        return mnt.size();
    }
};
// [1, 4]
// [4, 6]
// [7, 8]
// [10, 10]