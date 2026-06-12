class Solution {
public:
    int findMin(vector<int>& arr) {
        int ans = arr[0];
        int start = 0 , end= arr.size()-1, mid;
        while(start <= end){
            mid = start + (end-start)/2;

            //if left side is sorted move right 
            if(arr[mid] >= arr[0])
            start = mid+1;

            // right side is sorted move left;
            else {
            ans = arr[mid];
            end= mid-1;
            }
        }
       return ans; 
    }
};