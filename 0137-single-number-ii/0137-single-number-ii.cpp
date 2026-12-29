class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0 ;
       
        for(int i = 0 ; i<=31 ; i++){
             int count1 = 0 ;
            int temp = 1<<i; // temp represent ith bit             
            for(auto x : nums){
                if((x & temp) != 0)  count1++; 
            } 
            if((count1 % 3) == 1) result = (result|temp) ;
        }
        return result;
    }
};