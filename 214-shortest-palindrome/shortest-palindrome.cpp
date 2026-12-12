// string s 
// revrse string
// add s + any sign + revrse 
// kmp then s-kmp[n-1]  (that much word required)
 
// class Solution {
// public:
//     string shortestPalindrome(string s) {
//        string s1 = s ;
//       reverse(s1.begin(),s1.end()) ;
//        string s3 = s + "$" +s1 ;

//      vector<int> kmp(s3.size(),0) ;
//        int first=0 , second=1 ; 
//        while(second<s3.size()){
//         if(s3[first] == s3[second]){
//             kmp[second] = first+1;
//             first++ , second++ ; 
//         }
//         else{
//             if(first==0){
//                 kmp[second] = 0;    // agar add na kare tab bhi no problm kyuki array pahle se 0 initlize kiya hua h
//               second++ ;
//             }
//             else{
//                 first = kmp[first-1] ; 
//             }
//         }
//        }
//        string req = "" ;
//           int wordreq = kmp[s3.size()-1] ;    // mean last dibbe mai 4 value h tho shuru ke 4 word pallindrome h tho jab loop chalega tho last se vo 4 word tak chalega 
//           for( int i=s.size()-1 ; i>=wordreq ; i--){
//              req += s[i] ;
//           }
//           return req + s ;
//     }
// };
    //    string finalstr = "" ;
    //    int wordreq = s.size()-kmp[s3.size()-1] ;    // ex1 8-7 = 1
    //    int index = s.size()-1 ;
    //    while( wordreq >0){
    //    finalstr += s[index]  ;
    //    index-- ;
    //    wordreq-- ; 
    //    }
    //    return finalstr
    //    };

//     or 
//     int extraChars = s.size() - lps.back();
// string addInFront = rev.substr(0, extraChars);

// return addInFront + s; 



// machler algo 
class Solution {
public:
    string shortestPalindrome(string s) {
         string t = "$" ; 
        for( int i=0 ; i<s.size() ; i++){
             t += s[i] ; 
             t += "$" ; 
        }
        // string t = $b$a$b$a$d$
        vector<int> p(t.size(),0) ; 
        int left=0 , right=0 ; 
        int max_len = 0 ; 

        for( int i=1 ; i<t.size()-1 ; i++){
            int mirror_pos = left+right-i ; // koi bhi index ki same value dusri side 
              if( right >i ){
               p[i] = min(p[mirror_pos],(right-i)) ; 
              }

    while( i-1-p[i] >= 0 && i+1+p[i] < t.size() && t[i-1-p[i]] == t[i+1+p[i]] ){
       p[i] = p[i]+1 ; 
    } 
             if( i+p[i] > right){    // p[i] mean how far the palindrome expands from its centre towards the right.   and i is centre of current pallindroime 
                left = i-p[i] ; 
                right = i+p[i] ; 
             }
            // Only consider palindrome starting at index 1
            if(i - p[i] == 0) {
                max_len = max(max_len, p[i]);
            }
        }
        string req = "";
   for(int i = s.size()-1; i >= max_len; i--) {
      req += s[i];
    }
    return req + s;
    }
}; 
