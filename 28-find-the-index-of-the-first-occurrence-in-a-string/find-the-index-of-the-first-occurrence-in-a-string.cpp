class Solution {
public:
    int strStr(string haystack, string needle) {
        
        if(needle.size() > haystack.size()){ 
        return -1 ; 
        }
        for( int i=0 ; i<=haystack.size()-needle.size() ; i++){
         int first = i , second = 0 ; 
            while( second < needle.size()){
             if(haystack[first] != needle[second] ){
                break ;
             }
             else{
               first++ , second++ ; 
             }
             if(second == needle.size()){
               return i ;  
             }
            }
        }
        return -1 ; 
    }
};