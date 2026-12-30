class Solution {
public:
    vector<int> findArray(vector<int>& pref) {

        int n = pref.size() - 1;

        for(int i = n ; i >0; i--){
            pref[i] = pref[i]^pref[i-1];
        }

    

        return pref ;

        
    }
};