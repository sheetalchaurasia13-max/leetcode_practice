class Solution {
public:
    string decryptMessage(string s) {

        string ans= "";
        
        int i = 0  , n = s.size();

        while(i < n){ //  travese the main string 

        int start  = i ; 

        // find the hashAt index ;
        while(s[i] != '#'){
            i++ ;
        }

        int hashAt = i ;

        int key  = 0 ; i += 1 ; // since key start from the ahead of ahead of hashAt index;

        //  find the key value (it can 1 or 2 or 3 or more digit ) -- its need the calculation

        while(i < n && s[i] != ' '){
            key = key*10 + (s[i]-'0'); //  char  --> digit == ch - '0'
            i++;
        }

        int shift = key%26 ; //  if shift or key >  10e5 ---  no need to calculate all , just calculate the remainder frm the 26 (since there is only 26 digit )

        for(int k = start ; k <= (hashAt -1) ; k++){
            int index = s[k] -'a';
            ans.push_back( ((index - shift +26)%26) + 'a');
         }

        //  slove the space 
        if( i < n){
        ans.push_back(' ') ;
        i++ ;
        }


        }

        return ans;
        
    }
};



/*
class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token;
        string result = "";

        while (ss >> token) {
            size_t hashPos = token.find('#');
            string word = token.substr(0, hashPos);
            long long key = stoll(token.substr(hashPos + 1));

            int shift = key % 26;

            for (char &ch : word) {
                int origPos = ch - 'a';
                int newPos = (origPos - shift + 26) % 26;
                ch = 'a' + newPos;
            }

            if (!result.empty()) {
                result += ' ';
            }
            result += word;
        }

        return result;
    }
};*/