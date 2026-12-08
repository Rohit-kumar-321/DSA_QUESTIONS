class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int left=0 , right=1 ; 
        vector<int> kmp(s.size(),0) ;
        while(right<s.size()){
            if(s[left] == s[right]){
                kmp[right] = left+1 ; 
                left++ , right++ ; 
            }
            else{
                if(left == 0){
                    right++;
                }
                else{
                    left = kmp[left-1] ; 
                }
            }
        }
        int ans = s.size()-kmp[s.size()-1] ;     // 12-9 = 3 
        if(s.size() % ans == 0 && kmp[s.size()-1] != 0){
            return true ; 
        }
        return false ; 
    }
};

// Index:  0 1 2 3 4 5 6 7 8 9 10 11
// String: a b c a b c a b c a b c
// LPS:    0 0 0 1 2 3 4 5 6 7  8  9