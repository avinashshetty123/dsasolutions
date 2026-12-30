class Solution {
public:
    bool isPalindrome(string s) {
      string rev="";
      for(char i:s){
        if(isalnum(i)){
            rev+=tolower(i);
        }
      }

      int i=0;
      int j=rev.size()-1;
      while(i<j){
        if(rev[i]!=rev[j])return false;
        i++;
        j--;
      }
      return true;
    }
};