// class Solution {
// public:
//     int triangleNumber(vector<int>& nums) {
//         int n = nums.size();
//         int cnt =0;
//         for(int i=0; i<n-2; i++){
//             for(int j=i; j<n-2; j++){
//             if(nums[j] +nums[j+1] > nums[j+2]){
//                 cnt++;
//             }
//         }
//         }
//         return cnt ;
//     }
// };


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int triangleNumber(vector<int>& sides) {
        sort(sides.begin(), sides.end());
        int n = sides.size();
        int totalTriangles = 0;

        for (int longest = n - 1; longest >= 2; --longest) {
            int left = 0, right = longest - 1;
            while (left < right) {
                if (sides[left] + sides[right] > sides[longest]) {
                    totalTriangles += (right - left);
                    right--;
                } else {
                    left++;
                }
            }
        }

        return totalTriangles;
    }
};