class Solution {
public:
    string reversePrefix(string s, int k) {
        string res="",temp="";
        temp=s.substr(0,k);
        res=s.substr(k,s.size());
        reverse(temp.begin(),temp.end());
        return temp+res;
    }
};