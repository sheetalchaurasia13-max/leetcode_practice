#include <vector>
#include <algorithm>

using namespace std;

class Solution { 
public: 
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        if (nums.empty()) return {};

        sort(nums.begin(), nums.end());
        int n = nums.size();
        
        vector<int> ap(n, 1);
        vector<int> parent(n, -1);
        int last = 0;
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                // Only update if nums[i] is divisible by nums[j] AND it gives a longer subset
                if (nums[i] % nums[j] == 0 && ap[j] + 1 > ap[i]) {
                    ap[i] = ap[j] + 1;
                    parent[i] = j;
                }
            }
            // Keep track of the index of the largest subset found so far
            if (ap[i] > ap[last]) {
                last = i;
            }
        }
        
        // Reconstruct the subset
        vector<int> ans;
        while (last != -1) {
            ans.push_back(nums[last]);
            last = parent[last]; // Fixed the assignment typo here
        }
        
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
