class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> freq;
        
        // Count frequency of each number
        for (int x : nums) {
            freq[x]++;
        }
        
        int sum = 0;
        // Add only those with frequency == 1
        for (auto &p : freq) {
            if (p.second == 1) sum += p.first;
        }
        
        return sum;
    }
};
