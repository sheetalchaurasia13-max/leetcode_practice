/*class Solution {
public:

int rob1(vector<int> &nums , int l ){
    int n = nums.size()-1 ;

    int prevPrev  = 0 , prev = nums[l] ; 

    for(int i = 2 ; i < n+1 ;i++ ){
        int steal = nums[i-1 + l] + prevPrev ;

        int skip = prev ;

        prevPrev = prev ;
        prev = max(steal , skip) ;

    } 
    return prev ;

  }
    int rob(vector<int>& nums) {
    int n = nums.size() ;
    if(n == 0) return 0 ; 
    if(n == 1) return nums[0] ;

    int withZero = rob1(nums , 0);
    int withoutZero = rob1(nums , 1);

    return max(withZero , withoutZero) ;
        
    }
};

*/
        //    ------------------time complexity = o(n) , space = O(n) ;------------------------------------

class Solution {
public:
 int t[100] ; //  since only 0 to n-1 or 1 to n tak hi index ko count  karna hai 

 int getRob(vector<int>&nums , int l , int n) {

    t[0] = 0 ;
    t[1] = nums[l];

    for(int i = 2 ; i < (n+1) ; i++){

        int steal = nums[i - 1 + l] + t[i-2] ;

        int skip = t[i-1];

        t[i] = max(steal , skip) ;
    }

    return t[n];
 }

    int rob(vector<int>& nums) {
        memset(t , -1 , sizeof(nums)) ;

        int n = nums.size() ;
 
        if(n==0) return  0 ;
        if(n == 1 ) return nums[0] ;

        int t1 = getRob(nums , 0 , n-1) ;

        int t2 = getRob(nums , 1 , n-1);

        return max(t1 , t2) ;
           
        
    }
};

