class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
      unordered_map<int , int>m;
      m[0] = 1;
      int psum = 0;
      int ttl = 0;
      for(int i=0; i<nums.size(); i++){
        psum += nums[i];
        if(m.count(psum-k)){
            ttl += m[psum-k];
            m[psum]++;
           }
           else {
            m[psum]++;
        }
      }
return ttl;
    }
};