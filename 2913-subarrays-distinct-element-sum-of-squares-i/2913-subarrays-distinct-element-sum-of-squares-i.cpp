class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n= nums.size();
        int  ans =0;

        //generate all distinct no in set 
      
       // generate all subarrays 
       for(int i=0; i<n; i++){
          unordered_set<int>s;
        for(int j=i; j<n; j++){
            s.insert(nums[j]);
            
            ans += s.size()*s.size();
        }

       }
       return ans;

    }
};