class Solution {
public:

void fillarr(int first  , vector<int>&ans ,vector<int>& derived ){

    int n = derived.size() ;
    ans[0] = first ;

    for(int i = 0 ; i < n-1 ; i++){
        ans[i+1] = ans[i]^derived[i] ;
    }

}
    bool doesValidArrayExist(vector<int>& derived) {
        
        int n = derived.size() ;

        vector<int>ans(n) ;

        fillarr(0 , ans , derived) ; // assume ans[i] = 0 ;

        if(ans[n-1]^ans[0] == derived[n-1] ) return true ;

        fillarr(1 ,ans ,derived) ; // assume ans[i] = 1 ;

          if(ans[n-1]^ans[0] == derived[n-1] ) return true ;
          
          return false ;
        
    }
};