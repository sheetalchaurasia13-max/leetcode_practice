class Solution {
public:
    int titleToNumber(string c) {

        int store = 0 ;

        int n = c.size() ;
           
           for(int i = 0 ; i< n ; i++) {
             int val = (c[i] - 'A') +1 ; // changed into int

             int k = n-i-1 ;

             while(k--){
                val *= 26 ;
             }

             store += val ;
           }

        //    int val = c[c.size()-1] - 'A' +1 ;

        //    store += val ;

           return store;         
        
    }
}; 