class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp ; 

        mp[0] = 1 ;  // in starting  , the cumulative sum  = 0 ;

        int sum = 0 ; int count = 0 ;

        for(auto x : nums){
            sum += x;

// logic---
            if(mp.count(sum - k)) {
                count += mp[sum-k]; // store its freq   ;
            }

            mp[sum]++ ; 
        }
        return count  ;        

    }
};
