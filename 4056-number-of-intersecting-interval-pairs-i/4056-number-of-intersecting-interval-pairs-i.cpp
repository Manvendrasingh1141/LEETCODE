class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& nums) {
        int a1 = nums[0][0];
        int a2 = nums[0][1];

        int cnt=0,b1,b2;
        for(int i=0;i<nums.size();i++){
            a1 = nums[i][0];
            a2 = nums[i][1];
            for(int j=i+1;j<nums.size();j++){
                b1 = nums[j][0];
                b2 = nums[j][1];
                if((a1<=b2 && b1<=a2))cnt++;
            }
        }

        return cnt;
    }
};