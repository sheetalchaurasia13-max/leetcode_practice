class Solution {
public:
typedef long long ll ;
    long long appealSum(string s) {
        vector<int>last(26,-1) ; // index of char

        ll result = 0 ;

        int n = s.size() ;

        for(int i = 0 ; i< n ; i++){

           int idx = s[i] - 'a' ;

           int last_idx = last[idx] ;

           result += 1LL*( i - last_idx )* (n-i) ;

           last[idx] = i ; //  store i  
 
        }

        return result ;        
    }
};



//  ----------------------------------------------------------------------------

/*
class Solution {
public:
    long long appealSum(string s) {

        int n = s.size()  , count = 0 ;
        for(int i = 0 ; i < n ; i++) {j

            for(int j = i ; j < n ; j++) {

                set<char> st ;

                for(int k = i ; k <= j ; k++){
                    st.insert(s[k]) ;
                }

                //  count 

                count += st.size() ;
            }     2  12
        }

        return count ;
         
        
    }
};
*/