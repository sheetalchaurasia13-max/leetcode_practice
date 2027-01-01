class Solution {
public:
typedef long long ll ;
    vector<int> singleNumber(vector<int>& nums) {

        ll n = nums.size() ;
        ll total_xor = 0 ;

        for(ll  i = 0 ; i < n ; i++){
            total_xor ^= nums[i] ;
        }

        ll mask = ((total_xor) & ( -total_xor) ); // total_xor & (2s compliment) gives //the rightmost 1s fromt he total_xor :::: 
        //  100 &  (-100) = 100 & (101) == > 100 ;

       int sheetal = 0 ;
       int sushil = 0 ; 

        for(ll i = 0 ; i < n ; i++ ){
            if(mask & nums[i]) sheetal^=nums[i] ;

            else sushil ^= nums[i] ;
        }

        return {sheetal , sushil} ; 
        
    }
};