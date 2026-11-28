class Solution {
public:
    bool check(string x, string s, string t) {
        string temp1 = "", temp2 = "";
        while(temp1.size()<s.size())temp1+=x;
        while(temp2.size()<t.size())temp2+=x;

        return temp1 == s && temp2 == t;
    }
    string gcdOfStrings(string s, string t) {
        int i=0,j=0,n=s.size(),m=t.size();
        string x = "",res="";

        while(i<n && j<m){
            if(s[i]!=t[j])return "";
            x+=s[i];

            if(check(x,s,t))res=x;
            i++;
            j++;
        }
        return res;
    }
};