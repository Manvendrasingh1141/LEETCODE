class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int>freq(26,0);
        for(char c : text){
            freq[c-'a']++;
        }
        int cnt=0;
        while(freq['b'-'a']&&freq['a'-'a']&&freq['l'-'a']>=2
        &&freq['o'-'a']>=2&&freq['n'-'a']){
            cnt++;
            freq['b'-'a']--;
            freq['a'-'a']--;
            freq['l'-'a']-=2;
            freq['o'-'a']-=2;
            freq['n'-'a']--;
        }
    return cnt;
    }
};