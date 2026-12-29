class Solution {
public:
    int minFlips(int a, int b, int c) {

        int result = ((a|b)^c) ;

        //  to find the hidden 1 ; 
        // when a = 1 ans b bits 1 , then a|b = 1 , ans its xor with c with c bits 0 
        // total flips count 1
        // 1 0 1 -> a     c -> 0 0 1 
        // 1 0 0 -> b 
// a|b  =  1 0 1 
// a|b ^c= 0 0 1  => 1 0 0  flips required is 1 ; required flips needs 2 ;

int result2 = result & (a&b) ; // a&b will gives that exact bit pos with bit ;

return __builtin_popcount(result) + __builtin_popcount(result2) ;        
    }
};