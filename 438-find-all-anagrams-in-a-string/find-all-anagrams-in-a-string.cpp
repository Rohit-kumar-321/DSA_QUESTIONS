// class Solution {          //easy and second best
// public:
//     vector<int> findAnagrams(string s, string p) {
//         vector<int> ans ; 
//         vector<int> mp1(256,0) ; 
//         vector<int> mp2(256,0) ;

//        for( int i=0 ; i<p.size() ; i++){
//           mp1[p[i]]++ ; 
//           mp2[s[i]]++ ; 
//        }
//        if(mp1 == mp2) ans.push_back(0) ; 
      
//       int left=0 , right=p.size() ;
//         while( right<s.size()){
//             mp2[s[right]]++ ;
//             mp2[s[left]]-- ;
//             right++ ; 
//             left++ ; 
//             if( mp1 == mp2){
//                 ans.push_back(left) ; 
//             }
//         }
//       return ans ; 
//     }
// };



// class Solution {
// public:
//     vector<int> findAnagrams(string s, string p) {
//         vector<int> ans ; 
//         vector<int> mp1(26,0) ; 
//         vector<int> mp2(26,0) ;
//   if(p.size() > s.size()) return ans ; 
//        for( int i=0 ; i<p.size() ; i++){
//           mp1[p[i]-'a']++ ; 
//           mp2[s[i]-'a']++ ; 
//        }
//        if(mp1 == mp2) ans.push_back(0) ; 
    
//        for( int i=p.size() ; i<s.size() ; i++){
//             mp2[s[i]-'a']++ ;
//             mp2[s[i-p.size()]-'a']-- ; 
//             if( mp1 == mp2){
//                 ans.push_back(i-p.size()+1) ; 
//             }
//         }
//       return ans ; 
//     }
// };


// class Solution {
// public:
//     vector<int> findAnagrams(string s, string p) {
//         vector<int> ans ; 
//         vector<int> mp1(26,0) ; 
//         vector<int> mp2(26,0) ;
//        if(p.size() > s.size()) return ans ; 

//        for( int i=0 ; i<p.size() ; i++){
//           mp1[p[i]-'a']++ ; 
//           mp2[s[i]-'a']++ ; 
//        }
//        if(mp1 == mp2) ans.push_back(0) ; 
      
//       int left=0 , right=p.size() ;
//         while( right<s.size()){
//             mp2[s[right]-'a']++ ;
//             mp2[s[left]-'a']-- ;
//             right++ ; 
//             left++ ; 
//             if( mp1 == mp2){
//                 ans.push_back(left) ; 
//             }
//         }
//       return ans ; 
//     }
// };


class Solution {          // best 
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans ; 
        vector<int> mp(26,0) ; 
        if( p.size() > s.size()) return ans ; 

       for( int i=0 ; i<p.size() ; i++){
          mp[p[i]-'a']++ ; 
       }
     int left=0 , right=0 ; 
      while( right<s.size() ){
         if( p.size() > right-left){
            mp[s[right]-'a']-- ; 
            right++ ; 
         }
          if(p.size() == right-left){
            int i=0 ;
                while( i<26 && mp[i]==0 ){
                    i++ ;
                }
                if( i==26 ){
                    ans.push_back(left) ;
                }
            mp[s[left]-'a']++ ; 
           left++ ;
         }
      }
    return ans ; 
    }
};


