class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
       int ans=0 ; 
        for( int i=0 ; i<k ; i++){
           ans += nums[i] ;
        }
          double average = (double)ans/k ;
        for( int i=k ; i<nums.size() ; i++){
            ans += (nums[i] - nums[i-k]) ;
            double avg = (double)ans/k ;
        average = max(average,avg) ;
        }
        return average ; 
    }
};