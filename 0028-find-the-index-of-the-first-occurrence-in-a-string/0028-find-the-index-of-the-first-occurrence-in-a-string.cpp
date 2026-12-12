class Solution {
public:
    int strStr(string h , string n) {

        int hs = h.size()  , ns = n.size() ;

        int j  ;  

        for(int i = 0 ; i< hs ; i++){

            int start  = i ; 

            j = 0 ;
          if(n[j] == h[i]){
            while(j < ns){

                if(n[j] == h[i]){
                    i++ ; j++ ;
                }
                else break;
            }
          
            if(j == ns) return start ;

            i = start;

          }

        }

          return -1 ;
    }
};