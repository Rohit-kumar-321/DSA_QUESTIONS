class Solution {
public:
    int secondHighest(string s) {
         string ans = "" ;
        int maxi = -1 ;
        int second_maxi = -1 ;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i] < 60){      // any no bigger than 57(asci value of 9)
               ans += s[i] ;
            }
        }
        for(int i=0 ; i<ans.size() ; i++){
           if(ans[i] > maxi ){
            maxi = ans[i] ; 
           }
        }
           for(int i=0 ; i<ans.size() ; i++){
            if(ans[i] > second_maxi && ans[i] != maxi){
                second_maxi = ans[i] ;
            }
           }
       if(second_maxi == -1) return -1;
      return second_maxi - '0';
    }
};