class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // unordered map which stores rmanider with count
        unordered_map<int , int>m;
m[0] = 1;
int prefixSum = 0, rem , ttl = 0;
for(int i =0; i<nums.size() ; i++){
    prefixSum += nums[i];
  rem = prefixSum % k;
  if(rem < 0)
    rem = rem + k;
  if(m.count(rem)){
    ttl += m[rem];
    m[rem]++;
  }
else {
    m[rem] = 1;
}
}
return ttl;
    }
};