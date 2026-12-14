class Solution {
public:
    long long sumScores(string s) {
        vector<int> kmp(s.size(),0) ;
       int left=0 , right=1 ; 
      while( right<s.size()){
    if(s[left] == s[right]){
       kmp[right] = left+1 ; 
       left++ , right++ ; 
    }
    else{
       if( left==0){
        right++ ; 
       }
       else{
        left = kmp[left-1] ; 
       }
    }
   }
   vector<int>count(s.size(),0) ;
    long long ans = s.size() ; 
   for( int i=0 ; i<s.size() ;i++){
    if( kmp[i] >0){
      count[i] = count[kmp[i]-1] + 1 ; 
    }
    ans += count[i] ; 
   }
    return ans ; 
    }
};
// Building a table that counts borders for each position.

// cnt[i] stores how many borders s[0..i] has. KMP alone only gives the longest border, so we need another array for the count.

// Example: s = "babab", position 4.

// The longest border is "bab" (that's kmp[4] = 3).
// Inside "bab" there is another border, "b".
// So the count is 2.

// Why not count by hopping? You could start at kmp[4] and keep hopping 3 → 1 → 0 and count the stops. For a string like "aaaa...a", every position hops many times. That is too slow (O(n²)).

// What cnt does instead. It remembers the answer from earlier:

// cnt[i] = cnt[kmp[i]-1] + 1

// In words: "my count = the count of my longest border + 1 for that border." The border's count is already in cnt from an earlier position, so each position takes one step. That makes the whole thing O(n).