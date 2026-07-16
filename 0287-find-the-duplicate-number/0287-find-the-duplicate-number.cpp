class Solution {
public:
//PIGEAONHOLE PRINCIPLE :at least one number must repeat.
    int findDuplicate(vector<int>& nums) {
        // Detect cycle
        int slow = nums[0];
        int fast = nums[0];
        
    
        while (true) {
            slow = nums[slow];          
            fast = nums[nums[fast]];   
            if (slow == fast) break;    // cycle detected
        }
        
        //  duplicate number
        slow = nums[0];
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[fast];
        }
        
        return slow;
    }
};