class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {

        int n = mat.size();
        int m = mat[0].size();

        vector<pair<int,int>> ans;

        for(int i = 0; i < n; i++) {

            int low = 0;
            int high = m;

            while(low < high) {

                int mid = low + (high - low) / 2;

                if(mat[i][mid] == 1) {
                    low = mid + 1;
                }
                else {
                    high = mid;
                }
            }

            ans.push_back({low, i});
        }

        sort(ans.begin(), ans.end());

        vector<int> result;

        for(int i = 0; i < k; i++) {
            result.push_back(ans[i].second);
        }

        return result;
    }
};