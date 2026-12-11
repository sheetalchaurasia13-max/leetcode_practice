class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefix;
        // prefix.reserve(nums.size() * 2); 



        prefix[0] = 1; //its a prefix sum

        int sum = 0, count = 0;
        for (int num : nums) {
            sum += num;
            if (prefix.count(sum - k)){  // avoids default map insertion
                count += prefix[sum - k];
                }
            prefix[sum]++;
        }
        return count;
    }
};
