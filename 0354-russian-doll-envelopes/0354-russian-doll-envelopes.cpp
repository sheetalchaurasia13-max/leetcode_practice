class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& e) {
        sort(e.begin(), e.end(), [](const auto& a, const auto& b) {
            if (a[0] == b[0]) return a[1] > b[1]; // height descending on equal width
            return a[0] < b[0];                  // width ascending
        });

        vector<int> lis;
        for (const auto& env : e) {
            int h = env[1];
            auto it = lower_bound(lis.begin(), lis.end(), h);
            if (it == lis.end()) lis.push_back(h);
            else *it = h;
        }
        return lis.size();
    }
};