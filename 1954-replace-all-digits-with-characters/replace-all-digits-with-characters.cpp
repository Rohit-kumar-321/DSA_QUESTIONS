class Solution {
public:
    string replaceDigits(string s) {
        for( int i=1 ; i<s.size() ; i+=2 ){
             s[i] = s[i-1] + s[i]-'0' ; 
        }
        return s ; 
    }
};
// s[i - 1] is 'a', which is stored as 97.
// s[i] is the character '1', which is stored as 49, not the number 1.
// '0' is stored as 48.
// s[i] - '0' is 49 - 48 = 1. This step turns the digit character into the digit value.
// s[i - 1] + 1 is 97 + 1 = 98.
// 98 is the ASCII code of 'b', and since s[i] is a char, the assignment stores 'b'.