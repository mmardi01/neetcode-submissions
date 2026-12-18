class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        if (piles.size() == 1)
            return  ceil(double(piles[0]) / h);
        sort(piles.begin(), piles.end());
        int m = piles[piles.size() - 1];
        int l = 1;
        int r = piles[piles.size() - 1];
        int k = (r - l) / 2;
        while (l < r) {
            int t_time = 0;
            for(int i = 0; i < piles.size(); i++) {
                t_time += ceil(piles[i] / double(k));
                if (t_time > h)
                    break;
            }
            if (t_time > h)
                l = k + 1;
            else 
                r = k;
            k = (r - l) / 2 + l;
        }
        return k;
    }
};
