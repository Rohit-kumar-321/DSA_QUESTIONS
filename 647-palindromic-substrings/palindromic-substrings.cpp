// class Solution {
// public:
//     int countSubstrings(string s) {   // expand around centre 
//         int count=0 ; 
//         for( int i=0 ; i<s.size() ; i++){
//            for(int type=0 ; type<2 ; type++){
//             int left=i , right=i+type ; 
//             while( left>=0 && right<s.size() && s[left] == s[right] ){
//                 count++ ; 
//                 left-- , right++ ; 
//             }
//            }
//         }
//         return count ; 
//     }
// };

class Solution {
public:
    int countSubstrings(string s){
           int count = 0 ;
           int start = 0 ;  
        for( int i=0 ; i<s.size() ; i++){  // think every word as centre of pallindrome
            // if odd pallindrome 
            int left=i , right=i ; 
            while( left>=0 && right<s.size()){
                if(s[left] == s[right]){
                    count++ ; 
                    left-- , right++ ; 
                }
                else {
                    break ; 
                }
            }
            
           // if even pallindrome 
            left=i , right=i+1 ; 
            while( left>=0 && right<s.size()){
                if(s[left] == s[right]){
                    count++ ; 
                    left-- , right++ ; 
                }
                else{
                   break ;  
                }
            }
        }
       return count ;
    }
};

