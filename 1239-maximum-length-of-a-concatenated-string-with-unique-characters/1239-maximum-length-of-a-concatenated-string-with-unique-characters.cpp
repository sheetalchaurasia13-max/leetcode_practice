class Solution {
public:

void solve(int idx , int temp , int & result , vector<int>&unique){

    // base case  == no need here;
    result = max( result , __builtin_popcount(temp)) ;

    for(int i = idx ; i < unique.size() ; i++){

        if((temp & unique[i]) == 0) {
            // it means they have unique char . hence we do operation on it 
            solve(i+1 , temp|unique[i] , result , unique) ;
        }
    }
    
}
    int maxLength(vector<string>& arr) {

        vector<int>unique ;

        for(string s : arr) {

            //  remove the duplicates

            unordered_set<char>st(s.begin() , s.end()) ; 
            if(st.size() != s.size()) continue ;

            //  now assign the bit value ;

            int val = 0 ; 
            for(auto ch : s){
                int record = 1 << (ch - 'a' + 1) ;
                val |= record ; // its concatenate the ch bit and val bit ;
            }

            unique.push_back(val) ;    

        }
        int result = 0 , temp  = 0 ;

        solve(0 , temp , result , unique) ;
        return result ;
        
        
    }
};