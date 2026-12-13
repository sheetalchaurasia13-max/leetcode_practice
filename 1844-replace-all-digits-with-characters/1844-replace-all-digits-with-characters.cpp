class Solution {
public:

char shift(char ch , int  k) {
    return 'a' + (ch  - 'a' + k)%26 ;
}
    string replaceDigits(string s) {

        int n = s.size() ; 
        char  ch ;
        int k = 0 ;

        for(auto  x = 0 ; x < n ; x++){

            if(x %2 == 0 ){
                ch = s[x] ;
            }

            else{
                k = s[x] - '0' ; //  char -> int
                s[x] = shift(ch , k) ;
            }
        }
        return s ;
        
    }
};