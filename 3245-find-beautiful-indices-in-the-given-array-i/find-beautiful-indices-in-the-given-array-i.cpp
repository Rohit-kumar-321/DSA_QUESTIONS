class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int>kmpa(a.size(),0) ;
        int left=0 , right=1 ;
        vector<int> ans1 ; 
         while(right<a.size()){
    if(a[left] == a[right] ){
    kmpa[right] = left+1 ; 
    left++ , right++ ; 
   }
   else{
    if(left == 0){
        right++ ; 
    }
    else{
        left = kmpa[left-1] ; 
    }
   }  
  }
  int first =0 , second = 0 ; 
   while(first<s.size() && second<a.size()){
  // match 
if(s[first] == a[second])
{
  first++ , second++ ; 
}
// not match 
else
{
    if(second == 0){
     first++ ; 
    }
    else{
      second = kmpa[second-1] ;  
    }
}
     if(second==a.size()){
      ans1.push_back(first-second) ; 
         second = kmpa[second-1] ;
  }
   }

 vector<int>kmpb(b.size(),0) ;
 vector<int> ans2 ; 
  left=0 , right=1 ; 
  while(right<b.size()){
    if(b[left] == b[right] ){
    kmpb[right] = left+1 ; 
    left++ , right++ ; 
   }
   else{
    if(left == 0){
        right++ ; 
    }
    else{
        left = kmpb[left-1] ; 
    }
   }  
  }
   first =0 , second = 0 ; 
   while(first<s.size() && second<b.size()){
  // match 
if(s[first] == b[second])
{
  first++ , second++ ; 
}
// not match 
else
{
    if(second == 0){
     first++ ; 
    }
    else{
      second = kmpb[second-1] ;    // jo pahle dabba banaya h uska use bas ye he h 
    }
}
     if(second==b.size()){
      ans2.push_back(first-second) ; 
         second = kmpb[second-1] ;
  }
   }
  int i = 0, j = 0;
   vector<int> result;
   while (i < ans1.size() && j < ans2.size()) {
       if (abs(ans1[i] - ans2[j]) <= k)
           result.push_back(ans1[i++]);
       else if (ans2[j] - ans1[i] > k)
           i++;
       else
           j++;
   }
   return result;
    }
};