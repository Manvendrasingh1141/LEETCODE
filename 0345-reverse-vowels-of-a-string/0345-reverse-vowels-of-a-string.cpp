class Solution {
public:
    bool isVowel(char c){
        return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'; 
    }
    string reverseVowels(string s) {
        string vowel = "";
        for(int i=0;i<s.size();i++)
        if(isVowel(tolower(s[i])))   
        vowel+=s[i];
            
        
        reverse(vowel.begin(),vowel.end());
        int k=0;
        
        for(int i=0;i<s.size();i++)
        if(isVowel(tolower(s[i]))) 
        s[i]=vowel[k++];
        
        
        return s;
    }
};