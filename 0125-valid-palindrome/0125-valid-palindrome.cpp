class Solution {
public:
    bool ispalim(string &ans , int l , int r) {
      

    //   base case 
    if(l >= r) return true;

        return (ans[l] == ans[r] ? true : false) && ispalim(ans , l+1 , r-1) ;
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

       return  ispalim(ans , l , r) ;
        
    }
};