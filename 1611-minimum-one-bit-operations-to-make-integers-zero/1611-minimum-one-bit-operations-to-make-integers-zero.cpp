class Solution {
public:
void solve(vector<int> &f){
    f[0] = 1;
    for(int i = 1 ; i < 31 ; i++){
        f[i] = (2*f[i-1]) + 1; 
    }

}
    int minimumOneBitOperations(int n) {
        vector<int>f(31,0);
        solve(f);
        int result = 0 ;
        int sign  = 1 ;

        for(int i = 30; i>=0 ; i--){
            int ithbit = ((n>>i)&1);

            if (ithbit == 0) continue ;

            else{

            if(sign > 0) result += f[i];
            else result -= f[i];
            sign = (sign == 1 ? 0 : 1 );

            }

        }
        return result ;
        
    }
};