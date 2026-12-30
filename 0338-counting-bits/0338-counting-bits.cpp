class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>ans(n+1);
if (n==0) return ans;
        ans[0] = 0 ; 
int i = 1 ;
       while( i < n+1){
         if(i % 2 == 0) 
         ans[i] = ans[i/2];
         else ans[i] = ans[i/2] + 1 ;
         i++;
       }

        return ans ;
        
        
    }
};