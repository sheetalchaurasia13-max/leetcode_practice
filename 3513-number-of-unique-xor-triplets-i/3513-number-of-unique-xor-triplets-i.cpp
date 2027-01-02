class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {

        int n = nums.size() ;

        if(n == 1 || n == 2) return n ;

        int digit = log2(n) + 1 ; 
        

        return (1<<digit);
        
    }
};