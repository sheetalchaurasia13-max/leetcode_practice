class Solution {
public:

//  note that s.find gives the first index where the length of substring present  
    bool isPrefixString(string s, vector<string>& words) {

        int ssize = s.size() , csize = 0 ; 

        for(auto x : words){

             if(csize == ssize ) return true ;

            int check = s.find(x , csize) ;   // indx      
        
            if(check != csize) return false ;

             else if(check != string::npos){
                csize += x.size() ;
             }

           
        }

        return (csize == ssize);        
    }
};

