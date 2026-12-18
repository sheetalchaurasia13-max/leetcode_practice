class Solution {
public:
typedef long long ll;
int n ;

ll t[100000+1][2] ; //  does this intialisation gives all required etails that can besnapshot for the future  ? 

ll solve(vector<int> &nums , int i , bool flag) {
    if(i >= n) return 0 ;

    if(t[i][flag] != -1) return t[i][flag] ;

   ll val = nums[i] ;

    if(!flag) val = -val ; 

    ll keep = val + solve(nums , i+1 , !flag);    

    ll skip = solve(nums  , i+1 , flag) ;

    return t[i][flag] =  max(keep , skip) ;
}
    long long maxAlternatingSum(vector<int>& nums) {
       n = nums.size() ;
       memset(t, -1 , sizeof(t));

        if(n == 0) return 0;

        if(n == 1) return nums[0] ;

      

        return solve(nums  , 0 ,true) ;
        
    }
};