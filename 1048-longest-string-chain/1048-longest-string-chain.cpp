class Solution {
public:
   bool solve(string child ,string parent){
        //  change thee parent whose size is max ;
  
            int j = 0 , n = parent.size() , m = child.size()  ;

            if( m >=n || n-m != 1) return false ;
                    
             for(int i =0 ; i< n ; i++){

                if( j < m && parent[i] == child[j]){
                   
                    j++ ;
                }
            }
                      
            return (  j == m);
        
        }


    int longestStrChain(vector<string>& words) {

        int n = words.size() ;
        int maxlis = 1 ;
        vector<int>t(n , 1) ;

        //  to fixed the parent and child length :: sort the words 

        sort(words.begin() , words.end() , [](string &a , string &b){
            return a.size() < b.size() ;
        }) ;

        for(int i = 0 ; i < n ; i++ ){
             for(int j = 0  ; j < i ; j++){

                if(solve(words[j] , words[i])){

                    t[i] = max(t[i] , t[j] + 1 );
                }
                 maxlis = max(maxlis , t[i]) ; 
             }
            
        }

        return maxlis ;     
        
    }
};