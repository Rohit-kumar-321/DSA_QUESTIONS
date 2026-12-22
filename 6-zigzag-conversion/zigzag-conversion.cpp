// magine writing characters row by row in a zigzag pattern:

// 1. Start at the top row, move down until the last row.
// 2. Then, move diagonally back up until the top row again.
// 3. Repeat until all characters are placed.

// Finally, read the rows one by one to form the final result.

class Solution {
public:
    string convert(string s, int numrows) {
       vector<string> mp(numrows , "") ;
       int i=0 ;
       while ( i< s.size() ){
       for(int row=0 ; row<numrows && i<s.size(); row++){
          mp[row] += s[i] ; 
          i++ ; 
       }
       for(int row=numrows-2 ; row>0 && i<s.size(); row--){
        mp[row] += s[i] ;
        i++ ; 
       }
       }
       string result ; 
        for(int j=0 ; j<numrows ; j++){
          result += mp[j] ; 
        }
      return result ; 
    }
};