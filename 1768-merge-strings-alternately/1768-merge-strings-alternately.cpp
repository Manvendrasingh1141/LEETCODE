class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0,j=0,m=word1.size(),n=word2.size();
        int x = min(m,n),k=0;
        string temp="";
        while(k<x){
            temp+=word1[i++];
            temp+=word2[j++];
            k++;
        }
        while(i<m)temp+=word1[i++];
        while(j<n)temp+=word2[j++];
        return temp;
    }
};