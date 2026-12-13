class Solution {
public:
    bool ispalim(string &ans , int l , int r , bool isplm) {
      

    //   base case 
    if(l >= r) return isplm ;
    isplm = (ans[l] == ans[r] ? true : false) && isplm ;

        return ispalim(ans , l+1 , r-1 , isplm) ;
    }

    bool isPalindrome(string s) {

        string ans ; 

        for(auto ch : s){
            if(isalnum(ch)){ 

                ch = tolower(ch) ;
                ans.push_back(ch) ;
            }
        }
        int r = ans.size() -1  , l = 0 ;

        bool isplm = true ;

       return  ispalim(ans , l , r , isplm) ;
        
    }
};