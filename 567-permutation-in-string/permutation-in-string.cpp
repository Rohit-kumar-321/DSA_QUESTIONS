// // OPTIMAL USING SLIDING WINDOW but not best 
// class Solution {
// public:
//     bool checkInclusion(string s1, string s2) {
//         if(s1.size() > s2.size())  return false ;
//         vector<int> mp(26,0) ; 
//         for( int i=0 ; i<s1.size() ; i++){
//           mp[s1[i]-'a']++ ; 
//         }
//       int left=0 , right=0 ; 
//          while(right<s2.size()){
//             mp[s2[right]-'a']-- ;                // agar 1 nhi hoga tho -1 bn jaaega 
//             if(right-left < s1.size()){
//                 right++ ; 
//             }
//             if(right-left == s1.size()){
//                 int i=0 ;
//                 while(i<26 && mp[i]==0){
//                 i++ ; 
//                 }
//                 if(i==26) return true ; 
//                 // if i not become 26 mean we have to increse window next 
//                 mp[s2[left]-'a']++ ; 
//                 left++ ; 
//             } 
//          }
//          return false ; 
//     }
// };


     //  BEST SOLN 
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size())  return false ;
        vector<int> mp(26,0) ; 
        for( int i=0 ; i<s1.size() ; i++){
          mp[s1[i]-'a']++ ; 
        }
        int count = s1.size() ; 
      int left=0 , right=0 ; 
         while(right<s2.size()){
           mp[s2[right]-'a']-- ;          //if s1 mai hoga tho 0 bn jaaenge nhi tho -1 bn jaaega 
           if(mp[s2[right]-'a'] >= 0){
             count-- ;
           }
           right++ ;
           if(right-left == s1.size()){ 
           if(count == 0){
            return true ; 
           }
           mp[s2[left]-'a']++ ;        // -1 ko 0 banana padega aur o hua tho vo 1 banega
             if(mp[s2[left]-'a'] >0){
                count++ ; 
             }
             left++ ; 
         }
         }
         return false ; 
         }
    };


// // practice 
// class Solution {
// public:
//     bool checkInclusion(string s1, string s2) {
//         if(s1.size() > s2.size())  return false ;
//         vector<int> mp(256,0) ;
//         for( int i=0 ; i<s1.size() ; i++){
//             mp[s1[i]]++ ; 
//         } 
//         int left=0 , right=0 ; 
//         int cnt =s1.size() ; 
//         while( right < s2.size()){
//             if(mp[s2[right]] > 0){
//                 cnt-- ; 
//             }
//             mp[s2[right]]-- ;
//             right++ ; 
//             if(right-left == s1.size()){
//                 if( cnt == 0){
//                     return true ; 
//                 }
//                 mp[s2[left]]++ ;
//                 if(mp[s2[left]]>0){
//                     cnt++ ; 
//                 }
//                 left++ ; 
//             }
//         }
//         return false ; 
//     } 
// };