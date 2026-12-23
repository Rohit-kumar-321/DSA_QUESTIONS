// class Solution {
// public:
//     int maxVowels(string s, int k) {
//         int count =0 ;
//          for (int i=0 ; i<k ; i++){
//            if(s[i] == 'a' || s[i] == 'e' || s[i] =='i' || s[i] == 'o' || s[i] == 'u' ){
//             count++ ;
//            }
//          }
//          int maxi = count ; 
//            for(int i=k ; i<s.size() ; i++){
//              if( s[i-k] == 'a' || s[i-k] == 'e' || s[i-k] =='i' || s[i-k] == 'o' || s[i-k] == 'u'){
//                 count-- ; 
//              }
//              if(s[i] == 'a' || s[i] == 'e' || s[i] =='i' || s[i] == 'o' || s[i] == 'u'){
//                 count++ ; 
//              }
//              maxi = max(maxi,count) ;
//            }
//        return maxi ; 
//     }
// };


bool vowel(char x){
    if(x=='a' || x=='e' || x=='i' || x=='o' || x=='u'){
        return true;
    }
    return false;
}
class Solution {
public:
    int maxVowels(string s, int k) {
        int count =0 ;
        for (int i=0 ; i<k ; i++){
            if( vowel(s[i]) ){
                count++ ;
            }
        }
        int maxi = count ;
        for(int i=k ; i<s.size() ; i++){
            if( vowel(s[i-k]) ){
                count-- ;
            }
            if( vowel(s[i]) ){
                count++ ;
            }
            maxi = max(maxi,count) ;
        }
        return maxi ;
    }
};