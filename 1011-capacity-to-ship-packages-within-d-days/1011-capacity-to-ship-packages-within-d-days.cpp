class Solution {
public:
    int shipWithinDays(vector<int>& arr, int M) {
        
       int start = 0, end =0, mid , ans ;
       for(int i=0; i<arr.size(); i++){
        start = max(start, arr[i]);
        end += arr[i];
       }

       while(start <= end){
        mid = start + (end-start)/2;
        int days = 0, count = 1;
        for(int i=0; i<arr.size(); i++){
            days +=arr[i];
            if(days > mid){
                count++;
                days = arr[i];
            }
        }

        if(count <= M){
            ans = mid;
            end = mid-1;
        }
        else {
            start = mid+1;
        }
       }
       return ans ;
    }
};