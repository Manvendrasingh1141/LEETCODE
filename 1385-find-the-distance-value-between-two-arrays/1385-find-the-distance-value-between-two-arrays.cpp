class Solution {
public:
    int mod(int n){
        if(n<0)n*=-1;
        return n;
    }
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
    int cnt=0;
       for(int i=0;i<arr1.size();i++){
            bool flag=0;
            for(int j=0;j<arr2.size();j++){
                int x = mod(arr1[i]-arr2[j]);
                if(x<=d){
                    flag=1;
                    break;
                }
            }
            if(!flag)cnt++;
        }
        return cnt;
    }
};