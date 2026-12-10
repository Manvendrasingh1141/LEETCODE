class Solution {
public:
    int titleToNumber(string s) {
        int res=0;
        for(int i=0;i<s.size();i++){
            res=res*26+(s[i]-'A'+1);
        }
        return res;
    }
};

// 26 * charX + charY

//     26
//     26
// 4  24    36
// 676 + 25 