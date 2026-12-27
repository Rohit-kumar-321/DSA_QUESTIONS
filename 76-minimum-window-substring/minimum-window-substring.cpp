// class Solution {
// public:
//     string minWindow(string s, string t) {   
                        
//         string ans = "" ; 
//         if(t.size() > s.size()){
//             return ans ; 
//         }

//         int start = 0;          // end mai string return karna h tho track rakne ke liye 
//         int minLen = INT_MAX;   // kyuki min chaiye 
//         int count = 0 ; 
//         vector<int> map(256,0) ; 
//         for( int i=0 ; i<t.size() ; i++){
//             map[t[i]]++ ; 
//             count ++ ; 
//         }
//       int left =0 , right=0 ; 
//       while(right<s.size())
//       {
//         if(map[s[right]] > 0){   
//          count-- ; 
//         }
//          map[s[right]]-- ;
//         right++ ; 
//         while(count == 0){
//         if(right - left < minLen) {
//                     minLen = right - left;
//                     start = left;
//                 }
//           map[s[left]]++ ; 
//          if(map[s[left]] > 0){
//             count++ ; 
//          }
//          left++ ;
//         }
//       }
//         if(minLen == INT_MAX)
//             return "";
//       return s.substr(start, minLen); ; 
//     }
// };


// all anagram in string concept 
class Solution {
public:
    string minWindow(string s, string t) {
        if( t.size() > s.size()) return "" ;
        vector<int> mp(256,0) ;

        for( int i=0 ; i<t.size() ; i++){
            mp[t[i]]++ ;
        }
        int left=0 , right=0 ;
        int start=0 , minLen=INT_MAX ;
        while( right<s.size() ){
            mp[s[right]]-- ;
            right++ ;
            int i=0 ;
            while( i<256 && mp[i]<=0 ){
                i++ ;
            }
            while( i==256 ){
                if( right-left < minLen ){
                    minLen = right-left ;
                    start = left ;
                }
                mp[s[left]]++ ;
                if( mp[s[left]]>0 ){
                    i=0 ;
                }
                left++ ;
            }
        }
        if( minLen == INT_MAX ) return "" ;
        return s.substr(start,minLen) ;
    }
};