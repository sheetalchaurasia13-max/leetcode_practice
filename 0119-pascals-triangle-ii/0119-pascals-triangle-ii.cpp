class Solution {
public:
    
    vector<int>pascal(vector<int>&arr  , int l , int r) {

      
        if(l>r) return arr ;

        int k = 0 ; 
 
        vector<int>copy(l+1,1) ;
       

        for(int i = 1 ; i<l ; i++){
            copy[i] = arr[k]+ arr[k+1] ; k++ ; 
        }

        return pascal(copy , l+1 , r) ;
 
    }
    vector<int> getRow(int n ) {

        vector<int>arr(n+1 , 1);
        if(n == 0 || n == 1) return arr ;

       return  pascal(arr , 2 , n) ;
        
    }
};