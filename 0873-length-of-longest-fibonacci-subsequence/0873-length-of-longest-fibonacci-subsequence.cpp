
class Solution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {

        int n = arr.size();
        int ans = 0;

        // Select the first two elements
        for (int i=0;i<n;i++){
            for (int j=i+1;j<n;j++){

                int first = arr[i];
                int second = arr[j];

                int len = 2;
                int k = j+1;

                // Find the next Fibonacci number
                while (k<n) {
                    long long target = (long long)first+second;
                    // Search for the required next number
                    while (k < n && arr[k]<target)k++;
                    // Required number not found
                    if (k==n||arr[k]!=target)break;
                    // Extend the Fibonacci sequence
                    len++;
                    first = second;
                    second = arr[k];
                    k++;
                }
                ans = max(ans, len);
            }
        }
        return ans >= 3 ? ans : 0;
    }
};
