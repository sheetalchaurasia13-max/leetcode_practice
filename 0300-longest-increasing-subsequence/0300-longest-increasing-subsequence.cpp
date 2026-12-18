class Solution {
public:
typedef long long ll ;
ll n ;
int t[2501][2502] ;

int solve(vector<int> &nums , int  i , int prev ) {

    if(i >= n ) return 0 ;
    if(t[i][prev+1] != -1) return t[i][prev+1] ; 

    int keep = 0 ;

    if(prev == -1 || nums[i] > nums[prev]){
        keep = 1 + solve(nums , i+1 , i);
    }


    int skip = solve(nums , i+1 , prev);

    return t[i][prev+1] = max(keep , skip) ;
}
    int lengthOfLIS(vector<int>& nums) {
        memset(t , -1 , sizeof(t)) ;
        n = nums.size() ;

        return solve(nums , 0 , -1) ;
        }
};