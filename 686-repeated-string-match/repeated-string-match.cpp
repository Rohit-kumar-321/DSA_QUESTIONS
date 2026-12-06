// // 28 is important basic concept 
// class Solution {
// public:
//     int repeatedStringMatch(string a, string b) {
//         int count = 1 ; 
//         string x = a; 
//         while(x.size()<b.size()){
//             x += a ; 
//             count++ ;
//         }
//         // now jab a bda ho gya b se then check karna h kya b present h a mai ? tho uske liye kmp lagana hota h 
//        // vaise find libraby fxn bhi h but usse fix nhi h ki O(N) aaye but kmp se fix aayega 
//        vector<int> kmp(b.size(),0) ; 
//        int  left =0 , right = 1 ; 
//         while(right<b.size()){
//             if(b[left] == b[right]){
//                 kmp[right] = left+1 ; 
//                 left++ , right++ ;
//             }
//             else{
//                 if(left == 0){
//                     right++ ; 
//                 }
//                 else{
//                     left = kmp[left-1] ; 
//                 }
//             }
//         }
//         int first = 0 , second = 0 ; 
//         while(first<x.size() && second<b.size()){
//             if(x[first] == b[second]){
//                 first++ , second++ ; 
//             }
//             else{
//                 if(second == 0){
//                     first++ ; 
//                 }
//                 else{
//                   second = kmp[second-1] ;   
//                 }
//             }
//         }
//         if(second==b.size()){
//             return count ; 
//         }
//         // agar nhi match hua then bas 1 baar aur a ko add kar lo x mai and then same check kar lo ki match hua ki nhi agar nhi hua tho iska matlab fir nhi banegi substring jo chaiye tho kar do -1 return 
//          x = x+a ; 
//           first = 0 , second = 0 ; 
//         while(first<x.size() && second<b.size()){
//             if(x[first] == b[second]){
//                 first++ , second++ ; 
//             }
//             else{
//                 if(second == 0){
//                     first++ ; 
//                 }
//                 else{
//                   second = kmp[second-1] ;   
//                 }
//             }
//         }
//         if(second==b.size()){
//             return count+1 ; 
//         }
//         return -1 ; 
//     }
// };




 int kmp_match(string x, string b) {
        // Create KMP / LPS array
        vector<int> kmp(b.size(), 0);

        int left = 0, right = 1;

        while (right < b.size()) {

            if (b[left] == b[right]) {
                kmp[right] = left + 1;
                left++, right++;
            }
            else {
                if (left == 0) {
                    right++;
                }
                else {
                    left = kmp[left - 1];
                }
            }
        }
        // KMP pattern searching
        int first = 0, second = 0;

        while (first < x.size() && second < b.size()) {

            if (x[first] == b[second]) {
                first++, second++;
            }
            else {
                if (second == 0) {
                    first++;
                }
                else {
                    second = kmp[second - 1];
                }
            }
        }
        if(second == b.size() ){
            return 1 ; 
        }
        return 0 ; 
    }
class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int count = 1 ; 
        string x = a; 
        while(x.size()<b.size()){
            x += a ; 
            count++ ;
        }
        // kmp pattern serch 
        if(kmp_match(x,b)==1){
          return count ; 
        }
        // x+a kmp serch 
        if(kmp_match(x+a,b) == 1){
            return count+1 ; 
        }
        return -1 ; 
    }
};