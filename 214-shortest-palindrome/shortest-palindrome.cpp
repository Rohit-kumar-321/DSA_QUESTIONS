// string s 
// revrse string
// add s + any sign + revrse 
// kmp then s-kmp[n-1]  (that much word required)
 
class Solution {
public:
    string shortestPalindrome(string s) {
       string s1 = s ;
      reverse(s1.begin(),s1.end()) ;
       string s3 = s + "$" +s1 ;

     vector<int> kmp(s3.size(),0) ;
       int first=0 , second=1 ; 
       while(second<s3.size()){
        if(s3[first] == s3[second]){
            kmp[second] = first+1;
            first++ , second++ ; 
        }
        else{
            if(first==0){
                kmp[second] = 0;    // agar add na kare tab bhi no problm kyuki array pahle se 0 initlize kiya hua h
              second++ ;
            }
            else{
                first = kmp[first-1] ; 
            }
        }
       }
       string req = "" ;
          int wordreq = kmp[s3.size()-1] ;    // mean last dibbe mai 4 value h tho shuru ke 4 word pallindrome h tho jab loop chalega tho last se vo 4 word tak chalega 
          for( int i=s.size()-1 ; i>=wordreq ; i--){
             req += s[i] ;
          }
          return req + s ;
    }
};
    //    string finalstr = "" ;
    //    int wordreq = s.size()-kmp[s3.size()-1] ;    // ex1 8-7 = 1
    //    int index = s.size()-1 ;
    //    while( wordreq >0){
    //    finalstr += s[index]  ;
    //    index-- ;
    //    wordreq-- ; 
    //    }
    //    return finalstr
    //    };

//     or 
//     int extraChars = s.size() - lps.back();
// string addInFront = rev.substr(0, extraChars);

// return addInFront + s; 

