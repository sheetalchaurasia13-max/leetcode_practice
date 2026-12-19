class Solution {
public:
    int findLongestChain(vector<vector<int>>& pair) {

        int n = pair.size() ;
         vector<int> t(n , 1) ;

        sort(pair.begin() , pair.end()) ;
        int maxlis = 1 ; // since evry pair can be the part of sequece , hence =  2 size of sequence

        for(int i = 0 ; i < n ; i++) {

            for(int j = 0 ; j<i ; j++){

                if(pair[j][1] < pair[i][0]){
                    t[i] = max(t[i] , t[j] + 1) ;
                }
            }
            maxlis = max(maxlis , t[i]) ;

        }
        return maxlis ;
        
    }
};