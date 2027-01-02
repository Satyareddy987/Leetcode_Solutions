class Solution {
public:
    int secondHighest(string s) {
        int l = -1,sl = -1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int n = s[i]-'0';
                if(n>l){
                    sl = l;
                    l = n;
                }
                else if(n>sl && n!=l){
                    sl = n;
                }
            }
        }
        return sl;
    }
};