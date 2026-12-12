class Solution {
public:
    int strStr(string h, string n) {
        
        int indx = h.find(n) ;

        return ( (indx == string::npos)? -1 : indx) ;
    }
};