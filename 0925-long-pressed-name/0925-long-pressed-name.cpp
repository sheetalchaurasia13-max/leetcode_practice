class Solution {
public:
    bool isLongPressedName(string name, string typed) {

        //  count the freq of name 
        int n1 = name.size() , n2 = typed.size() ;

        int k = 0   , count2 = 0 ;

        for(int i = 0 ; i < n1 ; ){

            int j = i  ;

            while(j < n1 && name[i] == name[j]) j++ ;

            int count1 = (j - i) ; //  it store the freq ; 

            //  for freq of typed  ----------

            int y = k ; 

            if( y < n2 ){

                while( k < n2 && typed[y] == typed[k] ) k++ ;

                count2 = k-y ;
            }

            //  condition
            if(name[i] != typed[y] ) return false ;

            if(count1 != count2 ){
                if(count2 < count1) return false ;
            }

               // increase the value 

            i = j ;
            y = k ;
              
        }
        return k == n2 ;
        
    }
};