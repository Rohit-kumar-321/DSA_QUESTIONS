// // pahle kmp a ka then a ko serch karna s mai and uske index save kar lena 
// // then kmp b ka ten b ko serch arna s mai and uske index save kar lena 
// // then 1 finalans bana jsme index[a] mai se inded [b]gatao aur dekho vo distance k se chota h ki nhi 
// class Solution {
// public:
//     vector<int> beautifulIndices(string s, string a, string b, int k) {

//         vector<int> kmp1(a.size(),0) ;
//          vector<int> ans1 ; 
//         int left=0 , right=1 ;
//         while(right<a.size()){
//             if(a[left] == a[right]){
//                 kmp1[right] = left+1 ; 
//                 left++ , right++ ; 
//             }
//             else{
//                 if( left==0){
//                     right++ ; 
//                 }
//                 else{
//                     left = kmp1[left-1] ; 
//                 }
//             }
//         }
//         int first=0 , second=0 ; 
//         while( first<s.size() && second<a.size()){
//             if(s[first] == a[second]){
//               first++ , second++ ; 
//             }
//             else{
//                 if(second==0){
//                     first++ ; 
//                 }
//                 else{
//                     second = kmp1[second-1] ; 
//                 }
//             }
//             if(second==a.size()){
//                 ans1.push_back(first-second) ;    // first-second gave i of a like my index of m in s 
//                 second = kmp1[second-1] ; 
//             }
//         }


//         vector<int> kmp2(b.size(),0) ; 
//         left=0 , right=1 ; 
//          while(right<b.size()){
//             if(b[left]==b[right]){
//                 kmp2[right] = left+1 ; 
//                 left++ , right++ ; 
//             }
//             else{
//                 if(left==0){
//                     right++ ; 
//                 }
//                 else{
//                     left=kmp2[left-1] ; 
//                 }  
//             }
//          }
//          first=0 , second=0 ; 
//          vector<int> ans2  ; 
//          while( first<s.size() && second<b.size()){
//             if(s[first] == b[second]){
//                 first++ , second++ ; 
//             }
//             else{
//                 if(second==0){
//                     first++ ; 
//                 }
//                 else{
//                     second = kmp2[second-1] ; 
//                 }
//             }
//             if(second==b.size()){
//                 ans2.push_back(first-second) ; 
//                 second = kmp2[second-1] ; 
//             }
//          }


//          vector<int>final_ans ; 
//          int i=0 , j=0 ; 
//          while(i<ans1.size() && j<ans2.size()){
//             if(abs(ans1[i]-ans2[j]) <= k){
//                 final_ans.push_back(ans1[i]) ;
//                 i++ ; 
//             }
//             else if(ans1[i] > ans2[j]){
//                 j++ ; 
//             }
//             else{
//                 i++ ; 
//             }
//          }
//          return final_ans ; 
//     }
// };



// make function 
vector<int> make_kmp(string p ){
        vector<int> kmp(p.size(),0) ;
        int left=0 , right=1 ;
        while(right<p.size()){
            if(p[left] == p[right]){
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
        return kmp ; 
}
vector<int> find_all( string s, string p) {
    vector<int> ans ;
    vector<int>kmp = make_kmp(p) ; 
      int first=0 , second=0 ; 
        while( first<s.size() && second<p.size()){
            if(s[first] == p[second]){
              first++ , second++ ; 
            }
            else{
                if(second==0){
                    first++ ; 
                }
                else{
                    second = kmp[second-1] ; 
                }
            }
            if(second==p.size()){
                ans.push_back(first-second) ;    // first-second gave i of a like my index of m in s 
                second = kmp[second-1] ; 
            }
        }
     return ans ;
}

class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int> ans1 = find_all(s,a) ;
        vector<int> ans2 = find_all(s,b) ; 

        vector<int> final_ans ; 
        int i=0 , j=0 ; 
        while( i<ans1.size() && j<ans2.size()){
            if(abs(ans1[i]-ans2[j]) <= k){
                final_ans.push_back(ans1[i]) ;
                i++ ;
            }
            else if( ans1[i] > ans2[j]){
                j++ ; 
            }
            else{
                i++ ; 
            }
        }
        return final_ans ; 
    }
};