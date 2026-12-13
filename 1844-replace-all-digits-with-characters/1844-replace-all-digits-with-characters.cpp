class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        int i=0;
        while(i<n)
        {
            int shift=(s[i+1]-'0');
            s[i+1]=s[i]+shift;
            i=i+2;
        }
        return s;
    }
};