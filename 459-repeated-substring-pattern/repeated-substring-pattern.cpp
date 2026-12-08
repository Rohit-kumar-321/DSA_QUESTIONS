// class Solution {
// public:
//     bool repeatedSubstringPattern(string s) {
//         int left=0 , right=1 ; 
//         vector<int> kmp(s.size(),0) ;
//         while(right<s.size()){
//             if(s[left] == s[right]){
//                 kmp[right] = left+1 ; 
//                 left++ , right++ ; 
//             }
//             else{
//                 if(left == 0){
//                     right++;
//                 }
//                 else{
//                     left = kmp[left-1] ; 
//                 }
//             }
//         }
//         int ans = s.size()-kmp[s.size()-1] ;     // 12-9 = 3 
//         if(s.size() % ans == 0 && kmp[s.size()-1] != 0){
//             return true ; 
//         }
//         return false ; 
//     }
// };

// Index:  0 1 2 3 4 5 6 7 8 9 10 11
// String: a b c a b c a b c a b c
// LPS:    0 0 0 1 2 3 4 5 6 7  8  9



// substr(pos, len) means "start at index pos and take len characters", so t.substr(1, t.length() - 2) means:
// 1: start at index 1, which skips the first character (index 0).
// t.length() - 2: take that many characters. The total length minus 2 stops one character before the end, so the last character is dropped too.
class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string t = s + s ; 
        t = t.substr(1,t.size()-2) ;// remove 2 word (1 and last) substr(pos, len) strt from 1 to 2nd last
        if(t.find(s) != string::npos ){
            return true ; 
        }
        return false ; 
    }
};