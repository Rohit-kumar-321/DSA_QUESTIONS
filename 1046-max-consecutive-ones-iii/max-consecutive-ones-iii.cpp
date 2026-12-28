class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0 , right=0 ;
        int ans=0 ;
        while(right<nums.size()){
            if(nums[right] ==0){
              k-- ;
            }
            right++ ; 
            while(k<0){
                if(nums[left]==0){
                   k++ ;
                }
                left++; 
            }
            ans = max(ans,right-left) ;
        }
            return ans ; 
    }
};

//     // SEE QUESTION 424 
// class Solution {
// public:
//     int longestOnes(vector<int>& nums, int k) {
//         vector<int> mp(2,0) ;
//         int left=0 , right=0 ;
//         int ans=0 ;
//         while(right<nums.size()){
//             mp[nums[right]]++ ;    // freqency badate jaao 0 ya 1 ki and then right badha do
//             right++ ;
//             if( right-left-mp[1] >k){     // 0 kitne h till now vo pta chalega  right-left-mp[1]
//                 mp[nums[left]]-- ;
//                 left++ ; 
//             }
//             ans = max(ans,right-left) ; 
//         }
//         return ans ; 
//     } 
// };


// class Solution {
// public:
//     int longestOnes(vector<int>& nums, int k) {
//         int left = 0, maxLength = 0, zeroCount = 0;

//         for (int right = 0; right < nums.size(); ++right) {
//             if (nums[right] == 0) {
//                 zeroCount++;
//             }
//             while (zeroCount > k) {
//                 if (nums[left] == 0) {
//                     zeroCount--;
//                 }
//                 left++;
//             }
//             maxLength = max(maxLength, right - left + 1);
//         }
//         return maxLength;
//     }
// };