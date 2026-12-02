// class Solution {
// public:
//     int strStr(string haystack, string needle) {
//         // brute force 
//         if(needle.size() > haystack.size()){ 
//         return -1 ; 
//         }
//         for( int i=0 ; i<=haystack.size()-needle.size() ; i++){
//          int first = i , second = 0 ; 
//             while( second < needle.size()){
//              if(haystack[first] != needle[second] ){
//                 break ;
//              }
//              else{
//                first++ , second++ ; 
//              }
//              if(second == needle.size()){
//                return i ;  
//              }
//             }
//         }
//         return -1 ; 
//     }
// };



// class Solution {
// public:
//     int strStr(string haystack, string needle) {
// // o(n)  very imp kmp algoritm ** 
//  // kmp se 1 dibba banta h jo common word ko find kar leta h then usse aaghe qyestion mai kya karna h vo kar sakte h 
// // soo pahle kmp se vo dibba banate h 
//    vector<int> kmp(needle.size(),0) ;
//    int left = 0 , right=1 ; 
//   while( right < needle.size()) {
//    if(needle[left] == needle[right] ){
//     kmp[right] = left+1 ; 
//     left++ , right++ ; 
//    }
//    else{
//     if(left == 0){
//         kmp[right] = 0 ; 
//         right++ ; 
//     }
//     else{
//         left = kmp[left-1] ; 
//     }
//    }  
//   }
//   // kmp se dabba bn gya now 
//   int first =0 , second = 0 ; 
//    while(first<haystack.size() && second<needle.size()){
//   // match 
// if(haystack[first] == needle[second])
// {
//   first++ , second++ ; 
// }
// // not match 
// else
// {
//     if(second == 0){
//      first++ ; 
//     }
//     else{
//       second = kmp[second-1] ;  
//     }
// }
//   }

//   if( second == needle.size()){
//     return first-second ; 
//   }
//   return -1 ; 
//     }
// }; 


// same code in proprer way 
 // Function to create KMP / LPS array
  vector<int> makekmp( string needle) {
  vector<int> kmp(needle.size(),0) ; 
 int left =0 , right=1 ; 
 while(right<needle.size()){
    if(needle[left] == needle[right]){
        kmp[right] = left+1 ; 
        left++ , right++ ; 
    }
    else
    {
      if(left ==0){
        kmp[right] = 0 ; 
        right++ ;
      }
      else{
        left = kmp[left-1] ;
      }
    }
 }
 return kmp ; 
 }
 class Solution {
public:
    int strStr(string haystack, string needle) {
     
    vector<int> kmp = makekmp(needle) ; 
    int first = 0 , second = 0 ; 
    while( first<haystack.size() && second<needle.size()){
      if(haystack[first] == needle[second]){
        first++ , second++ ; 
      }
      else
      {
        if(second == 0){
            first++ ;
        }
        else{
         second = kmp[second-1] ;
        }
      }
    }
     if(second == needle.size()){
           return first-second ; 
     }
     return -1 ; 
    } 
 };   



