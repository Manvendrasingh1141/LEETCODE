class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxi=-1;
        for(int x : candies)maxi=max(maxi,x);

        vector<bool>res;
        for(int x:candies){
            if(x+extraCandies>=maxi)res.push_back(true);
            else res.push_back(false);
        }
        return res;
    }
};