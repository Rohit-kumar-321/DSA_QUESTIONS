class Solution {
public:
    string longestPalindrome(string s){
        if(s.size() == 1) return s ; 
           
           int max_len = 1 ;
           int start = 0 ;  
        for( int i=0 ; i<s.size() ; i++){  // think every word as centre of pallindrome
            // if odd pallindrome 
            int left=i , right=i ; 
            while( left>=0 && right<s.size()){
                if(s[left] == s[right]){
                    left-- , right++ ; 
                }
                else {
                    break ; 
                }
            }
            int len = right-left-1 ; 
            if (len > max_len ){ 
                max_len = len ; 
                start = left+1 ; 
            }
           
           // if even pallindrome 
            left=i , right=i+1 ; 
            while( left>=0 && right<s.size()){
                if(s[left] == s[right]){
                    left-- , right++ ; 
                }
                else{
                   break ;  
                }
            }
            len = right-left-1 ; 
              if (len > max_len ){ 
                max_len = len ; 
                start = left+1 ; 
            }  
        }
       return s.substr(start,max_len) ;    // from starting of pallindrome to end of pallindrome 
    }
};