// class Solution {
// public:
//     string longestPrefix(string s) {
//         int left =0 , right=1 ; 
//        vector<int> lps(s.size(),0) ;
//             while(right<s.size()){
//               if(s[left] == s[right]){
//                 lps[right] = left+1 ; 
//                 left++ , right++ ; 
//               }
//               else{
//                 if(left==0){
//                     right++ ; // also we can add lps[right] = 0 ; but we already initilise lps table to 0 
//                 }
//                 else{
//                   left = lps[left-1] ; 
//                 }
//               }
//             }
//           int ans = lps[s.size()-1] ;
//            // this gave last value of kmp dibba which mean that much aalredy come in start prefix kmp direct gave the largest prefix which is also suffix 
//            return s.substr(0,ans) ;
//     }
// };

// or instead of this return s.substr(0,ans) ;

class Solution {
public:
    string longestPrefix(string s) {
        int left =0 , right=1 ; 
       vector<int> lps(s.size(),0) ;
            while(right<s.size()){
              if(s[left] == s[right]){
                lps[right] = left+1 ; 
                left++ , right++ ; 
              }
              else{
                if(left==0){
                    right++ ; // also we can add lps[right] = 0 ; but we already initilise lps table to 0 
                }
                else{
                  left = lps[left-1] ; 
                }
              }
            }
          int k = lps[s.size()-1] ;
           string ans = ""  ; 
          for (int i=0 ; i<k ; i++){
            ans += s[i] ; 
          }
          return ans ; 
    }
};