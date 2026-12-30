class Solution {
public:
int m = 1e9+7;
typedef long long ll ;
    int maximumXorProduct(long long a, long long b, int n) {

        ll xora = 0  , xorb = 0 ;

//  fix 49th to nth bits as similiar to from a and b ;
        for(ll i = 49 ; i >= n ; i--){
            bool a_ithbit = ((a>>i)&1ll ) > 0 ;
            bool b_ithbit = ((b>>i)&1ll) > 0 ;

            if(a_ithbit) 
                xora = xora^(1ll<<i);       
 
            if(b_ithbit) xorb ^= (1ll<<i); 
        }

        //  fixed n to 1 ;

        for(int i = n-1 ;  i >= 0 ; i--){
            // comapre the ith term from each 


            bool a_ithbit = ((a>>i)&1)>0 ;
            bool b_ithbit = ((b>>i)&1) >0 ;

            if(a_ithbit == b_ithbit){
               
                    xora ^= (1ll << i);
                    xorb ^= (1ll << i) ;
                              
            }
            else {
                if(xora < xorb){
                    xora ^= (1ll<<i);
                }
                else{
                    xorb ^= (1ll<<i);
                }
            }

            //  if they are not same :=> choice the smaler one sonce its give more profit wth multiple of bigger number ;         
        }

        xora %= m ;
        xorb %= m ;

        return (xora*xorb)%m ;
        
    }
};