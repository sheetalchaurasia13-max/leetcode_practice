class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        
         ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int xorallemt = 0 ;

        for(int num : nums){

            xorallemt ^=num;
            
        }
        return __builtin_popcount(xorallemt^k);
        
    }
};