class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        vector<int> ans;
        vector<pair<int , int>>diff;
       
        for(int i=0; i<n;i++){
            int dis =  arr[i] - x;
            diff.push_back({abs(dis), arr[i]});
        }
        sort(diff.begin() , diff.end());
         for(int i=0; i<k; i++){
            ans.push_back(diff[i].second);
         }
       sort(ans.begin() , ans.end());

       return ans;
   
    }
};