// class Solution {
// public:
//     string longestPalindrome(string s){
//         if(s.size() == 1) return s ; 
           
//            int max_len = 1 ;
//            int start = 0 ;  
//         for( int i=0 ; i<s.size() ; i++){  // think every word as centre of pallindrome
//             // if odd pallindrome 
//             int left=i , right=i ; 
//             while( left>=0 && right<s.size()){
//                 if(s[left] == s[right]){
//                     left-- , right++ ; 
//                 }
//                 else {
//                     break ; 
//                 }
//             }
//             int len = right-left-1 ; 
//             if (len > max_len ){ 
//                 max_len = len ; 
//                 start = left+1 ; 
//             }
           
//            // if even pallindrome 
//             left=i , right=i+1 ; 
//             while( left>=0 && right<s.size()){
//                 if(s[left] == s[right]){
//                     left-- , right++ ; 
//                 }
//                 else{
//                    break ;  
//                 }
//             }
//             len = right-left-1 ; 
//               if (len > max_len ){ 
//                 max_len = len ; 
//                 start = left+1 ; 
//             }  
//         }
//        return s.substr(start,max_len) ;    // from starting of pallindrome to end of pallindrome 
//     }
// };

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        if (n == 1) {
            return s;
        }
        int start = 0;
        int maxLen = 1;
        for (int i = 0; i < n; i++) {
            // type 0: odd length (center at i), type 1: even length (center between i and i+1)
            for (int type = 0; type < 2; type++) {
                int left = i;
                int right = i + type;
                while (left >= 0 && right < n && s[left] == s[right]) {
                    left--;
                    right++;
                }
                int len = right - left - 1;
                if (len > maxLen) {
                    maxLen = len;
                    start = left + 1;
                }
            }
        }
        return s.substr(start, maxLen);
    }
};


// class Solution {
// public:
//     string longestPalindrome(string s) {
//          string t = "$" ; 
//         for( int i=0 ; i<s.size() ; i++){
//              t += s[i] ; 
//              t += "$" ; 
//         }
//         // string t = $b$a$b$a$d$
//         vector<int> p(t.size(),0) ; 
//         int left=0 , right=0 ; 

//         for( int i=1 ; i<t.size() ; i++){
//            while( )
//         }
//     }
// }; 
