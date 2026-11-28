/*
    s = a^m (ABCABCABC) => (ABC)^3
    t = a^n (ABCABC) => (ABC)^2

    maximum X can be upto -> gcd(m,n)
*/
class Solution {
public:
    string gcdOfStrings(string s, string t) {        
        if(s+t!=t+s)return "";

        int len = gcd(s.size(),t.size());
        return s.substr(0,len);
    }
};