// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//         nums--;
//         nums--;
//         if(nums[0]<0)
//         return -nums[0];
//         if(nums[0]>0 )
//         continue;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]>nums[i+1] && nums[i+1]<0)
//             swap(nums[i], nums[i+1]);
//         }
//      vector<int>ans;
//      for(int i=0;i<nums.size();i++){
//         ans.push_back(nums[i+1]);
//      }
//      return ans;
//     }
// };  


class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos, neg;
        
        for (int x : nums) {
            if (x >= 0) pos.push_back(x);
            else neg.push_back(x);
        }
        
        vector<int> ans;
        int i = 0, j = 0;
        
        while (i < pos.size() && j < neg.size()) {
            ans.push_back(pos[i++]);
            ans.push_back(neg[j++]);
        }
        
        return ans;
    }
};
