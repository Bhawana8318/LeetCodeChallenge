   class Solution {
public:
    int search(vector<int>& arr, int target) {
    
    int start = 0, end = arr.size()-1, mid;
    while(start <= end){
        mid = start+ (end-start)/2;
        if(arr[mid] == target){
            return true;
        }

        // handle duplicates 
        if(arr[start] == arr[mid] && arr[mid] == arr[end]){
        start++;
        end--;
        }

//left side is sorted then only we need to check in between elements and after mid also basically we need t check all the aspects 
 else if(arr[mid] >= arr[start]){
            if(arr[mid] >= target && arr[start] <= target){
                end = mid-1;
            }
            else 
            start = mid +1 ;
        }

        // right side is sorted 
        else {
            if(arr[mid] <= target && arr[end] >= target)
            start = mid + 1;
            else 
            end = mid -1 ;
        }
    }     
    return false ;  
}  
};