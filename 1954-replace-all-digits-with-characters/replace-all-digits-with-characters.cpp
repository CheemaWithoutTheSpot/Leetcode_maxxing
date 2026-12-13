class Solution {
public:
    string replaceDigits(string s) {
        int size = s.length();
        for(int i=1; i<size; i+=2)
        {
            s[i] = char((int)(s[i-1]) + (int)(s[i]-'0')); 
        }
        return s;
    }
};