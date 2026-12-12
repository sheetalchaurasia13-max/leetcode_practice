class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& m, int t) {

        int rows = m.size() ;
        int cols = m[0].size();

        // first take row wise cumulative sum and store in the matrix

        for(int r = 0 ; r < rows ; r++){
            for(int j = 1 ; j<cols ; j++){
                m[r][j] += m[r][j-1];
            }
        }

        int result = 0 ;
        // now find the no.of subarray 
        for(int startC = 0 ; startC < cols ; startC++){

            for(int j = startC ; j<cols ; j++){

                unordered_map<int,int>mp;
               mp.insert({0,1});

                int sum = 0 ;

                for(int row = 0  ; row<rows ; row++){

                    sum += m[row][j] - (startC >0 ? m[row][startC-1] : 0);

                    if(mp.find(sum-t) != mp.end()) result += mp[sum-t];// result += freq ;

                    mp[sum]++;
                }
            }
        }

        return result ;
        
    }
};