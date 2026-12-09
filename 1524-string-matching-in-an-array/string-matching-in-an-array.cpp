// // words = ["mass", "as", "hero", "superhero"]
// // index:     0       1      2        3
// // i = 0 means the word "mass".
// // j = 1 means the word "as".
// // words[i] is the whole word at position i.
// // So the two loops make pairs of words: (mass, as), (mass, hero), (mass, superhero), (as, mass), and so on.
//  // i and j take whole word and then find search character inside word 

// class Solution {
// public:
//     vector<string> stringMatching(vector<string>& words) {
//         // brute force    constraint is small so brute is better 
//         vector<string> ans ; 
//        for( int i=0 ; i<words.size() ; i++){
//         for(int j=0 ; j<words.size() ; j++ ){
//             if( i==j){ 
//                 continue; // jab i and j same word ko point  out kar rhe ho 
//             }
//           // now i ka 0 and j ka 1 then 2 aise pair banenge jisme words coampare karne h jo ki brute force find fxn se ya kmp se kar sakte h 
//          if( words[j].find(words[i]) != string::npos){  //j mai find karna h i ko soo aise likenge
//                ans.push_back(words[i]) ;                // != string::npos mean yes 
//               break ;        //stops the same word from being pushed into ans more than once.
//          }
//         }
//        }
//        return ans ;
//     }
// };


class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        int n = words.size() ; 
         vector<string> ans ; 
            for( int i=0 ; i<n ; i++) {
                for( int j=0 ; j<n ; j++){
              if( i==j ) continue ; 
             
             vector<int> kmp(words[i].size(),0) ;
               int left=0 , right=1 ; 
               while( right<words[i].size() ) {
                if(words[i][left] == words[i][right]){
                    kmp[right] = left+1 ; 
                    left++ , right++ ; 
                }
                else{
                    if( left == 0){
                        right++ ; 
                    }
                    else{
                        left = kmp[left-1] ; 
                    }
                }
               }
               int first=0 , second=0 ; 
               while( first<words[j].size() && second<words[i].size() ){
                if(words[j][first] == words[i][second]){
                    first++ , second++ ; 
                }
                else{
                    if(second == 0){
                        first++ ; 
                    }
                    else{
                        second = kmp[second-1] ; 
                    }
                }
               }
                   if(second == words[i].size()){
                    ans.push_back(words[i]) ; 
                    break ;   
                   }
                }
            }
            return ans ; 
    }
};
