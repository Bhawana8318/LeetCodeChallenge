class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> prefix(n);
        prefix[0] = arr[0];

        // Build prefix XOR of all the no. present in an array 
        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] ^ arr[i];
        }
//check for the queries 
        vector<int> ans;
        for(auto &q : queries) {
            int L = q[0], R = q[1];
            if(L == 0) ans.push_back(prefix[R]);
            else ans.push_back(prefix[R] ^ prefix[L-1]);
        }
        return ans;
    }
};