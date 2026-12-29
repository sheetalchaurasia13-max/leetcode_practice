
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }

        const int NEG_INF = -1e9;
        int full_mask = (1 << n) - 1;
        vector<int> dp(1 << n, NEG_INF);
        dp[0] = 0;

        for (int mask = 0; mask < full_mask; ++mask) {
            if (dp[mask] == NEG_INF) continue;
            int pos = __builtin_popcount(static_cast<unsigned int>(mask)) + 1;

            for (int u = 0; u < n; ++u) {
                if ((mask & (1 << u)) == 0 && (mask & prereq[u]) == prereq[u]) {
                    int next_mask = mask | (1 << u);
                    dp[next_mask] = max(dp[next_mask], dp[mask] + score[u] * pos);
                }
            }
        }

        return dp[full_mask];
    }
};