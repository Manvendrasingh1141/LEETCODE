class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>Deg(n+1,0);
        for(auto &edge:edges){
            int u = edge[0]-1;
            int v = edge[1]-1;
            Deg[u]++;
            Deg[v]++;
        }
        for(int i=0;i<n+1;i++){
            if(Deg[i]==n)return i+1;
        }
        return -1;
    }
};