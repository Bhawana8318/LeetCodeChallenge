class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
       int start = 0, end = arr.size()-1 , mid ;
       while(start <= end ){
        mid = end + (  start - end + 1)/ 2; //segmntation prblm solve 
        // peak elemnt 
        if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1])
        return mid;
        else if( arr[mid] > arr[mid-1])
        start = mid+1;
        else 
        end = mid-1;

       } 
       return -1;
    }
};