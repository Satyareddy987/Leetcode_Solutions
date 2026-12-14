class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum = 0;
        for(int i=0;i<shifts.size();i++){
            sum+=shifts[i];
        }
        for(int i=0;i<s.size();i++){
            int a = s[i]-'a';
            a+=(sum%26);
            s[i] = (a%26)+'a';
            sum-=shifts[i];
        }
        return s;
    }
};