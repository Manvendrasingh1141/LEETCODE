class Solution {
public:
    int findJudge(int m, vector<vector<int>>& trust) {
        vector<int>inDeg(m+1,0);
        vector<int>outDeg(m+1,0);
        int n=trust.size();
        for(int i=0;i<n;i++){
            int u = trust[i][0];
            int v = trust[i][1];
            inDeg[v]++;
            outDeg[u]++;
        }

        for(int i=1;i<=m;i++){
            if(inDeg[i]==m-1&&outDeg[i]==0)return i;
        }
        return -1;
    }
};



     