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