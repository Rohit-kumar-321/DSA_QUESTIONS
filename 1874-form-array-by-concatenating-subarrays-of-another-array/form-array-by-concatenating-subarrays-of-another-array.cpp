class Solution {
public:
    bool canChoose(vector<vector<int>>& groups, vector<int>& nums) {
            int first =0 ; 
     for(int i=0 ; i<groups.size() ; i++){
        int left =0 , right=1 ; 
       vector<int> kmp(groups[i].size(),0) ;
            while(right<groups[i].size()){
              if(groups[i][left] == groups[i][right]){
                 kmp[right] = left+1 ; 
                left++ , right++ ; 
              }
              else{
                if(left==0){
                    right++ ; // also we can add lps[right] = 0 ; but we already initilise lps table to 0 
                }
                else{
                  left = kmp[left-1] ; 
                }
              }
            }
            // int first=0 yha nhi likenge kyuki varna har i ke liye first 0 ho jaaega iseliye usko bahar rakhenge fisrt hamesa aaghe badega kabhi dubara 0 in hoga to maintin same order as in groups.
             int second=0 ;  
            while(first<nums.size() && second<groups[i].size() ){
                if(nums[first] == groups[i][second]){
                     first++ , second++ ; 
                }
            else{
                if( second== 0){
                    first++ ; 
                }
                else{
                    second = kmp[second-1] ; 
                }
            }
     }
           if ( second != groups[i].size() ) {
                return false;
            }
     }
         return true ;
    }    
};