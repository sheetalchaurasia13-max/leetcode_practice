class Solution {
public:

    int rob(vector<int>& nums) {
    int nextToPrev = 0  , prev = nums[0] ;

    int n = nums.size() ;

    if(n == 0 ) return 0 ;
    if(n == 1) return nums[0] ;


    for(int i = 2 ; i < n+1 ; i++) {

        int steal = nums[i-1] + nextToPrev;
        int skip =  prev ;
        nextToPrev = prev ; 
        prev = max(steal , skip) ;
    }
    return prev ;    
    }
};



/*
class Solution {
public:
int t[101] ;
    int rob(vector<int>& nums) {
     t[0] = 0 ;
    t[1] = nums[0];
    int n  = nums.size() ;
    if(n == 0) return 0 ;
    if(n == 1) return nums[0] ;

    

    for(int i = 2 ; i < (n+1) ; i++){

        int steal = nums[i - 1] + t[i-2] ;

        int skip = t[i-1];

        t[i] = max(steal , skip) ;
    }

    return t[n];
    
    }
};*/