// magine writing characters row by row in a zigzag pattern:

// 1. Start at the top row, move down until the last row.
// 2. Then, move diagonally back up until the top row again.
// 3. Repeat until all characters are placed.

// Finally, read the rows one by one to form the final result.

// class Solution {
// public:
//     string convert(string s, int numrows) {
//        vector<string> mp(numrows , "") ;
//        int i=0 ;
//        while ( i< s.size() ){
//        for(int row=0 ; row<numrows && i<s.size(); row++){
//           mp[row] += s[i] ; 
//           i++ ; 
//        }
//        for(int row=numrows-2 ; row>0 && i<s.size(); row--){
//         mp[row] += s[i] ;
//         i++ ; 
//        }
//        }
//        string result ; 
//         for(int j=0 ; j<numrows ; j++){
//           result += mp[j] ; 
//         }
//       return result ; 
//     }
// };


// using making 2d array 
class Solution {
public:
    string convert(string s, int numrows) {
     static char matrix[1000][1000];
for (int r = 0; r < numrows; r++) {
    for (int c = 0; c < s.size(); c++) {
        matrix[r][c] = ' ';
    }
} 

    int i=0 , c=0 ;
    while( i<s.size()){
     // move down
      for( int r=0 ; r<numrows && i<s.size() ; r++){
            matrix[r][c] = s[i] ;
            i++ ; 
        }
     
        c++ ;
          // move diagonally up
        for( int r=numrows-2 ; r>0 && i<s.size() ; r--){
           matrix[r][c] = s[i] ;
           i++ ; 
           c++ ; 
        }
    }

        string result = "" ; 
     for( int r=0 ; r<numrows ; r++){
        for(int c=0 ; c<s.size() ; c++){
            if(matrix[r][c] != ' '){
                result += matrix[r][c] ; 
            }
        }
     }
      return result ; 
    }
}; 
