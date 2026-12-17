class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 1), R(n, 1);

        L[1] = 2;
        for (int i = 2; i < n; i++)
            L[i] = (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) ? L[i-1] + 1 : 2;

        R[n-2] = 2;
        for (int i = n - 3; i >= 0; i--)
            R[i] = (nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) ? R[i+1] + 1 : 2;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            // extend one side by changing nums[i]
            if (i > 0)     ans = max(ans, L[i-1] + 1);
            if (i < n - 1) ans = max(ans, R[i+1] + 1);

            // bridge both sides
            if (i > 0 && i < n - 1) {
                int diff = nums[i+1] - nums[i-1];
                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int left  = (i - 1 >= 1 && nums[i-1] - nums[i-2] == d) ? L[i-1] : 1;
                    int right = (i + 2 < n  && nums[i+2] - nums[i+1] == d) ? R[i+1] : 1;
                    ans = max(ans, left + 1 + right);
                }
            }
        }
        return min(ans, n);
    }
};