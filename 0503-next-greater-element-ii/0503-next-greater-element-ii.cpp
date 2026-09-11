class Solution {
public:
       vector<int> nextGreaterElements(vector<int> arr) {
        
        int n = arr.size(); 
        vector<int> ans(n);
        stack<int> st;
        
        
        for(int i = 2*n-1; i >= 0; i--) {
            int ind = i % n;
            int currEle = arr[ind];
            
            /* Pop the elements in the stack until 
            the stack is not empty and the top 
            element is not the greater element */
            while(!st.empty() && st.top() <= currEle) {
                st.pop();
            }
            
            // Store the answer for the second half
            if(i < n) {
                if(st.empty()) 
                    ans[i] = -1;
                else 
                    ans[i] = st.top();
            }
            st.push(currEle);
        }
        return ans;
    }
};