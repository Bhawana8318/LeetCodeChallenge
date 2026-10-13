class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n; i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.rbegin() , nums.rend());
        long long ans =0; 
        int i=0, j = nums.size()-1;
        while(i < j){
            ans += nums[i]*nums[i++];
            ans -= nums[j]*nums[j--];
        }
        if(i == j) ans += nums[i]*nums[i];
        return ans;
    }
};