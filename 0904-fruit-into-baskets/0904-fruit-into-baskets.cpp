class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> basket;
        int left = 0, maxLen = 0;
        // left used to shrink the window and right used to expand the window 
        for(int right = 0; right < fruits.size(); right++) {
            basket[fruits[right]]++;
            
            // shrink window if more than 2 distinct fruits
            while(basket.size() > 2) {
                basket[fruits[left]]--;
                if(basket[fruits[left]] == 0) {
                    basket.erase(fruits[left]);
                }
                left++;
            }
            
            maxLen = max(maxLen, right - left + 1);
        }
        
        return maxLen;
    }
};
