class Solution {
public:
    int minSwaps(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(!st.empty() && s[i]==']' && st.top()=='['){
                st.pop();
            }
            else st.push(s[i]);
        }
        int n = st.size()/2;
        return (n+1)/2;
    }
};