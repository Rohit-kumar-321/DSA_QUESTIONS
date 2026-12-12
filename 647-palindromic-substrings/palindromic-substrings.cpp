// class Solution {
// public:
//     int countSubstrings(string s) {   // expand around centre O(N^2)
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

// class Solution {
// public:
//     int countSubstrings(string s){
//            int count = 0 ;
//            int start = 0 ;  
//         for( int i=0 ; i<s.size() ; i++){  // think every word as centre of pallindrome
//             // if odd pallindrome 
//             int left=i , right=i ; 
//             while( left>=0 && right<s.size()){
//                 if(s[left] == s[right]){
//                     count++ ; 
//                     left-- , right++ ; 
//                 }
//                 else {
//                     break ; 
//                 }
//             }
            
//            // if even pallindrome 
//             left=i , right=i+1 ; 
//             while( left>=0 && right<s.size()){
//                 if(s[left] == s[right]){
//                     count++ ; 
//                     left-- , right++ ; 
//                 }
//                 else{
//                    break ;  
//                 }
//             }
//         }
//        return count ;
//     }
// };


// machler algo O(N)
class Solution {
public:
    int countSubstrings(string s) {  
        string t = "$" ;
        for( int i=0 ; i<s.size() ; i++){
           t += s[i] ; 
           t += "$" ; 
        }
   int count = 0 ; 
    vector<int> p(t.size(),0) ; 
        int left=0 , right=0 ; 
        for( int i=1 ; i<t.size()-1 ; i++){
           int mirror = left+right-i ;
           if(right>i){
        p[i] = min(right-i,p[mirror]) ; 
           }

           while(i-1-p[i] >= 0 && i+1+p[i] < t.size() && t[i+p[i]+1] == t[i-p[i]-1] ){
            p[i] = p[i]+1 ; 
           }
           if(i+p[i] > right){
            left = i-p[i] ; 
            right = i+p[i] ; 
           }

           count += (p[i]+1)/2;
        }
        return count ; 
    }
}; 