class Solution {
public:
    int minDeletion(string s, int k) {
     unordered_map<char,int>mp;

     for(auto x : s){
        mp[x]++;
     } 

     vector<pair<char , int>>v(mp.begin() ,mp.end() );

     sort(v.begin() , v.end() , [](auto &a, auto &b){
        return a.second > b.second ;
     });

     int count = 0 ;
     
     for(auto x : v){

        if(k != 0) k-- ;

        else {
            count += x.second ;
        }
     }
     return count;
    }
}; 