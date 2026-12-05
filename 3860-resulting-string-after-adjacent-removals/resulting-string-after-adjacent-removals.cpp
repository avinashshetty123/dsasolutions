class Solution {
public:

    string resultingString(string s) {
      
        string st;
        for(char i:s){
            if(!st.empty()){
                int d=abs(st.back()-i);
                if(d==1||d==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(i);
        }
        return st;
    }
};