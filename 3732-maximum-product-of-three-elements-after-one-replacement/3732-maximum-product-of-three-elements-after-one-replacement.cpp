class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long ans;

        long long  n = nums.size() ;

        sort(nums.begin() , nums.end() , [](int a, int b){
            return abs(a) < abs(b);
        });
        


        long long store = 1LL*nums[n-1]*nums[n-2];

        return (store > 0 ? store *100000LL : -100000LL*store);

       

        
        
    }
};


