class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(!st.empty()){
                int a = s[i]-'a';
                int b = st.top()-'a';
                if(abs(a-b)==1 || abs(a-b)==25){
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);
        }

        string a;
        while(!st.empty()){
            a+=st.top();
            st.pop();
        }
        reverse(a.begin(),a.end());
        return a;
    }
};