class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans ;
        int wordlength = words[0].size() ;
         
         unordered_map<string,int> original_countwords ;
         for(int i=0 ; i<words.size() ; i++){
             original_countwords[words[i]]++ ;
         }
             // offspring mean kitne varity ke pattern bn sakte niche samjaya h soln ke end mai 
     for( int offspring=0 ; offspring<wordlength ; offspring++){
             int count = 0 ;
             int start = offspring ;  // yhi sab index ko ans mai dega 
             unordered_map<string,int> current_countword ;
             
         for(int i=offspring ; i+offspring<=s.size() ; i+=wordlength){
                string current_word = s.substr(i,wordlength) ;
                // now check is that word presnt in original count of words 
            if(original_countwords.count(current_word) ) // search word which is in s to words array 
                {
                    current_countword[current_word]++ ;
                    count++ ;  // 1 word match ho gya array se aise array ke saare word match karne 

                while(current_countword[current_word] > original_countwords[current_word] ){// mean too many copy of that word we need to remove copy start wale word ko htana padega ex 
                 //forcatforand we need catforand then we already add 1st for in our soln we have to remove it 
                   string startword = s.substr(start,wordlength) ;
                     current_countword[startword]-- ;
                     start = start+wordlength ; 
                     count-- ;
                }
                // if all word found 
                if(count == words.size()){
                    ans.push_back(start) ;
                }            
                } 
            else{    // unknown word aa gya koi       
                count=0 ;          // kyuki sab word eksaath chiaiye ab jaise he koi unknow word aaya baaki sab pichle word ka koi matlab nhi rha ab count 0 ho gya 
                 start = i+wordlength ;
                 current_countword.clear()  ; // hashmap ko clear karrdo 
            }
         }
     }
     return ans ; 
    }
};
 // offspring 
// Imagine we have a string "abbarfoofoobarthe" and words are ["foo", "bar", "the"]. The length of eache word is 3, so we need 3 iterations. They symbolize the splits we make in the string s:
// abb arf oof oob art he
// a bba rfo ofo oba rth e
// ab bar foo foo bar the
// This way, in the inner cycle, we can iterate with bigger steps and use a sliding window.

