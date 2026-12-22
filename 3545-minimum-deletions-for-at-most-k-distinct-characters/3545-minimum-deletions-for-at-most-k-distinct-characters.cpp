class Solution {
public:
    int minDeletion(string s, int k) {
        // store the freq 

        vector<int>v(26 , 0) ; // 26 alphabets assigned with 0 freq .

        for(auto ch : s){
            
            v[ ch - 'a']++ ;

        } 

        // sort in ascending order

        sort(v.begin() , v.end()) ;

        return accumulate(v.begin() , v.end() - k , 0 );

    }
};

//  note that accumulate add the elements from v.begin() , v.end() - k , and where it store the sum is initialised be 0 , 

// why accumulate from 0 to n-k ? ---->  question demands for minimum elements to delete to get the k distinct char -->  so delete the less freq elements first to satisfy the condition