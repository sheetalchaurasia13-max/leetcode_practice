class Solution {
public:
    int longestCommonSubsequence(string s1, string s2) {
        int m = s1.length()  , n = s2.length() ;

        vector<vector<int>> t(m+1 , vector<int>(n+1)) ;

        for(int i = 0 ; i < m+1 ; i++){
            t[i][0] = 0 ; 
        }

        for(int i = 0 ; i < n+1 ; i++){
            t[0][i] = 0 ; 
        }

        for(int i = 1 ; i < m+1 ; i++){

            for(int j = 1 ; j < n+1 ; j++){

                if(s1[i-1] == s2[j-1]) t[i][j] = 1 + t[i-1][j-1];

                else t[i][j] = max(t[i-1][j] , t[i][j-1]);
            }
        }
       

        //  print the lcs longest common subsequences
        int i = m , j = n ;
string res = "";
        while(i <0 && j < 0){
            if(s1[i-1] == s2[j-1]){
                res.push_back(s1[i-1]);
                j-- ; i-- ;
            }
            else{
                s1[i-1] > s2[j-1] ? i-- : j-- ;            
                
            }
        }

        reverse(res.begin() , res.end() ) ;

        cout<<res;
      
      return t[m][n];
        
    }
};

/*
class Solution {
public:
int n1 , n2;
int t[1001][1001] ;

int solve(string s1 , string s2 , int i , int  j ){
    if(i >= s1.length() || j >= s2.length()) return 0 ;

    if(t[i][j] != -1) return t[i][j];

    if(s1[i] == s2[j]) return  t[i][j] = 1 + solve(s1 , s2 , i+1 , j+1)  ;

    else{

    int left = solve(s1 ,s2 ,i+1 ,j);
    int right = solve(s1 ,s2 ,i,j+1);
    return t[i][j] = max(left ,right) ;
    }
}
    int longestCommonSubsequence(string text1, string text2) {
        memset(t , -1 , sizeof(t)) ;
        n1 = text1.size() ; n2 = text2.size() ;
        return solve(text1 , text2 ,0 , 0) ;
        
    }
};
*/