// class Solution {
// public:
//     int threeSumClosest(vector<int>& nums, int target) {
//         int n = nums.size();
//        sort(nums.begin() , nums.end());

       
//         int ans = INT_MAX;
//         int sum  =0;
        
//         for(int i=0; i<n;i++){
//             int l =i+1, r=n-1;

//             if(i>0 && nums[i] == nums[i-1]) continue; 

            
//          while(l < r){
//             sum = nums[i]+nums[l]+nums[r];
//             int dif = abs(sum-target);
//             if(sum<target){
//                 l++;
//             }
//             else if(sum>target){
//                 r--;
//             }
//             else {
//                 if(nums[l]==nums[l-1] || nums[r] == nums[r+1])
//                 continue;
//                 ans = min(ans, dif);
//                 l++;
//                 r--;
               
//             }
//          }
            
//         }
//         return ans ;
//     }
// };

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        int ans = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; i++) {

            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int l = i + 1;
            int r = n - 1;

            while (l < r) {

                int sum = nums[i] + nums[l] + nums[r];

                if (abs(sum - target) < abs(ans - target)) {
                    ans = sum;
                }

                if (sum < target) {
                    l++;
                }
                else if (sum > target) {
                    r--;
                }
                else {
                    return target;
                }
            }
        }

        return ans;
    }
};
