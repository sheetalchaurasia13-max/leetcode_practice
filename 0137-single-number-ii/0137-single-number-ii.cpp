class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0 ;
        for(int i = 0 ; i<=31 ; i++){
            int temp = 1<<i; // temp represent ith bit 

            int count0  = 0 , count1 = 0 ;

            for(auto x : nums){
                if((x & temp) == 0 ) count0++ ;
                else count1++; 
            }
            if((count1 % 3) == 1) result = (result|temp) ;
        }
        return result;
    }
};