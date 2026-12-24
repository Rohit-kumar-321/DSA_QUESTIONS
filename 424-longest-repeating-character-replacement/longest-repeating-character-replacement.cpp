//    // BEST 
// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         vector<int> mp(26,0) ;      // or mp(256,0)
//         int left=0 , right=0 ; 
//         int max_fre = 0 , ans =0 ;

//             while(right<s.size()){
//             mp[s[right]-'A']++ ;     // har word ki frequency count karte raho 
//             max_fre = max(max_fre ,mp[s[right]-'A']) ;

//            if(right-left+1 - max_fre > k){     // how many diffrent word found till now 
//              mp[s[left]-'A']-- ;
//              left++ ; 
//            }
//            ans = max(ans,right-left+1) ;
         
//            right++ ;
//         }
//         return ans ; 
//     }
// };

// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         vector<int> mp(256,0) ;
//         int left=0 , right=0 ; 
//         int max_fre = 0 , ans =0 ;

//             while(right<s.size()){
//             mp[s[right]]++ ;     // har word ki frequency count karte raho 
//             max_fre = max(max_fre ,mp[s[right]]) ;

//            if(right-left+1 - max_fre <= k){     // how many diffrent word found till now 
//               right++ ;
//            }
//            else{
//             mp[s[left]]-- ;
//             mp[s[right]]-- ;
//             left++ ;
//            }
//            ans = max(ans,right-left) ;
//         }
//         return ans ; 
//     }
// };

   // BEST 
class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> mp(26,0) ;      // or mp(256,0)
        int left=0 , right=0 ; 
        int max_fre = 0 , ans =0 ;

          for( right=0 ; right<s.size() ; right++){
            mp[s[right]-'A']++ ;     // har word ki frequency count karte raho 
            max_fre = max(max_fre ,mp[s[right]-'A']) ;

           if(right-left+1 - max_fre > k){     // how many diffrent word found till now 
             mp[s[left]-'A']-- ;
             left++ ; 
           }
           ans = max(ans,right-left+1) ;
        }
        return ans ; 
    }
};
