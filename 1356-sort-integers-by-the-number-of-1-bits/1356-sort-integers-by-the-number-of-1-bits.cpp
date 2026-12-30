class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {

        sort(arr.begin() , arr.end() , [](const auto a ,  const auto b){
            int a1 = __builtin_popcount(a);
            int b1 = __builtin_popcount(b);

            if(a1 != b1) return a1 < b1;
            else return a < b;         
            

        });
        return arr ;

        
    }
};