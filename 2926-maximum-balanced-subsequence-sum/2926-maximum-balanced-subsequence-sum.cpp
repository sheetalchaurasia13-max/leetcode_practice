// class Solution {
// public:
//     typedef long long ll;

//     long long maxBalancedSubsequenceSum(vector<int>& nums) {

//         int n = nums.size();

//         ll t[100001][2] = {};

//         ll maxSum = LLONG_MIN;

//         for(int i = 0; i < n; i++) {

//             t[i][0] = 1;
//             t[i][1] = nums[i];

//             for(int j = 0; j < i; j++) {

//                 if((ll)nums[i] - nums[j] >= i - j) {

//                     if(t[j][1] + nums[i] > t[i][1]) {

//                         t[i][0] = t[j][0] + 1;

//                         t[i][1] = t[j][1] + nums[i];
//                     }
//                 }
//             }

//             maxSum = max(maxSum, t[i][1]);
//         }

//         return maxSum;
//     }
// };

class Solution {
public:
    typedef long long ll;

    long long maxBalancedSubsequenceSum(vector<int>& nums) {
        int n = nums.size();

        vector<ll> arr(n);

        for (int i = 0; i < n; i++) {
            arr[i] = (ll)nums[i] - i;
        }

        vector<ll> sorted = arr;
        sort(sorted.begin(), sorted.end());
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());

        int m = sorted.size();
        vector<ll> bit(m + 1, 0);

        auto query = [&](int i) {
            ll best = 0;
            while (i > 0) {
                best = max(best, bit[i]);
                i -= i & -i;
            }
            return best;
        };

        auto update = [&](int i, ll val) {
            while (i <= m) {
                bit[i] = max(bit[i], val);
                i += i & -i;
            }
        };

        ll maxSum = LLONG_MIN;

        for (int i = 0; i < n; i++) {
            int pos = lower_bound(sorted.begin(), sorted.end(), arr[i])
                      - sorted.begin() + 1;

            ll sum = nums[i] + query(pos);

            maxSum = max(maxSum, sum);

            update(pos, sum);
        }

        return maxSum;
    }
};