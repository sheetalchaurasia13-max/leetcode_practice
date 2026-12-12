class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long ans;

        long long  n = nums.size() ;

        // sort(nums.begin() , nums.end() , [](int a, int b){
        //     return abs(a) < abs(b);
        // });


        //  find max1 and max2 

        long long max1 = 0 ,max2 = 0 ;

        for(auto x : nums){

            x = abs(x);

            if(max1 <= x){
                max2 = max1 ;
                max1 = x; 
            }
            else if(max2 <= x) {
                max2 = x ;
            }
        }
        return abs(max1*max2)*100000LL;  
     }
};


