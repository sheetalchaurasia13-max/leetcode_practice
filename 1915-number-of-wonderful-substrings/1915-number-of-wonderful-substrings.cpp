class Solution {
public:    

typedef long long ll ;
    long long wonderfulSubstrings(string word) {

        unordered_map<ll , ll >mp ;
        mp[0] = 1 ;

       ll result = 0 , cum_xor = 0 ;


        for(auto &ch : word) {

            ll shift = ch - 'a' ;
            cum_xor ^= (1 << shift) ;
            result += mp[cum_xor] ; //  it will caalci the even substring  ;

            //  for odd :
            // take the total ^ (a , j) -->  its given in question  ; if not given you have to take with all a to z XOR to total   ;  at every place 
            for(char x = 'a' ; x <= 'j' ; x++){

                shift = x - 'a' ;

                ll total_xor = cum_xor ;

                total_xor  = cum_xor ^ (1 << shift) ;

                result += mp[total_xor] ;
            }

            mp[cum_xor]++ ;

        }

        return result ;        
    }
};

auto init = []()
{ 
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();