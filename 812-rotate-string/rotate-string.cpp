class Solution {   //good concept roation nikalne ke liye s mai s ko he plus kardo 
public:
    bool rotateString(string s, string goal) {
        if( s.length() != goal.length()) return false ; 

       string k = s+s ;
       
       vector<int> kmp(goal.size(),0) ;
       int left=0 , right=1 ; 
       while( right < goal.size() ){
        if( s[left] == s[right]){
             kmp[right] = left+1 ; 
            left++ , right++ ; 
        }
        else{
            if( left==0 ){
               right++ ; 
            }
            else{
               left = kmp[left-1] ;
           }
        }
       }
        int first=0 , second =0 ; 
        while( first<k.size() && second<goal.size() ){
            if(k[first] == goal[second]){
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
        if( second == goal.size() ){
            return true ;
        }
        return false ; 
    }
};