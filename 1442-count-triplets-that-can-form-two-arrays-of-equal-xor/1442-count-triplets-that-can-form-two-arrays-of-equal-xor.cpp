class Solution {
public:

//  calculate the prefixXor
vector<int>prefix ;

void prefix_Xor(vector<int>& arr){

    prefix.assign(arr.begin() , arr.end()) ;

    //  insert 0 at 0th inx 

    prefix.insert(prefix.begin() , 0) ;

    for(int i = 1 ; i < prefix.size() ; i++){

        prefix[i] ^= prefix[i-1] ;
    }   

}
    int countTriplets(vector<int>& arr) {  
        

        int n = arr.size() ;     

        prefix_Xor(arr) ;

        int triplet = 0 ; 

        for(int i = 0 ; i < n ; i++ ){

            for(int k = i+1 ; k < n+1 ; k++) {
                if(prefix[k] == prefix[i]) {

                    triplet += (k - i - 1) ;

                }
            }

        }

        return triplet ;
        
    }
};