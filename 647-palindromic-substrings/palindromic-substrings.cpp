class Solution {
public:
    int countSubstrings(string s) {   // expand around centre 
        int count=0 ; 
        for( int i=0 ; i<s.size() ; i++){
           for(int type=0 ; type<2 ; type++){
            int left=i , right=i+type ; 
            while( left>=0 && right<s.size() && s[left] == s[right] ){
                count++ ; 
                left-- , right++ ; 
            }
           }
        }
        return count ; 
    }
};