class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int m = mat[0].size();

        vector<pair<int,int>> ans;

        for(int i = 0; i < n; i++) {
            int cnt = 0;

            for(int j = 0; j < m; j++) {
                if(mat[i][j] == 1) {
                    cnt++;
                }
            }

            ans.push_back({cnt, i});
        }

        sort(ans.begin(), ans.end());

        vector<int> result;

        for(int i = 0; i < k; i++) {
            result.push_back(ans[i].second);
        }

        return result;
    }
};