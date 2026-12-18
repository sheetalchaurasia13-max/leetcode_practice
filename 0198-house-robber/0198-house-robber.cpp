class Solution {
public:
int t[101] ;
    int rob(vector<int>& nums) {
     t[0] = 0 ;
    t[1] = nums[0];
int n  = nums.size() ;
    if(n == 0) return 0 ;
    if(n == 1) return nums[0] ;

    

    for(int i = 2 ; i < (n+1) ; i++){

        int steal = nums[i - 1] + t[i-2] ;

        int skip = t[i-1];

        t[i] = max(steal , skip) ;
    }

    return t[n];
    
    }
};

/*  int p1 = 0 ;
    int p2 = 0 ;
    for (int money : nums){
        int rob = p2 + money;
        int skip = p1;
        int curr = max(rob , skip);
        p2 = p1;
        p1 = curr;
    }
    return p1;
    */