class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int> ans;

        // Your exact logic: Use the starting numbers and add 11, 111, 1111...
        
        // 2 digits: start 12, add 11
        long long n2 = 12;  while(n2 % 10 <= 9 && n2 % 10 != 0) { if(n2 >= low && n2 <= high) ans.push_back(n2); n2 += 11; }
        
        // 3 digits: start 123, add 111
        long long n3 = 123; while(n3 % 10 <= 9 && n3 % 10 != 0) { if(n3 >= low && n3 <= high) ans.push_back(n3); n3 += 111; }
        
        // 4 digits: start 1234, add 1111
        long long n4 = 1234; while(n4 % 10 <= 9 && n4 % 10 != 0) { if(n4 >= low && n4 <= high) ans.push_back(n4); n4 += 1111; }
        
        // 5 digits: start 12345, add 11111
        long long n5 = 12345; while(n5 % 10 <= 9 && n5 % 10 != 0) { if(n5 >= low && n5 <= high) ans.push_back(n5); n5 += 11111; }
        
        // 6 digits: start 123456, add 111111
        long long n6 = 123456; while(n6 % 10 <= 9 && n6 % 10 != 0) { if(n6 >= low && n6 <= high) ans.push_back(n6); n6 += 111111; }
        
        // 7 digits: start 1234567, add 1111111
        long long n7 = 1234567; while(n7 % 10 <= 9 && n7 % 10 != 0) { if(n7 >= low && n7 <= high) ans.push_back(n7); n7 += 1111111; }
        
        // 8 digits: start 12345678, add 11111111
        long long n8 = 12345678; while(n8 % 10 <= 9 && n8 % 10 != 0) { if(n8 >= low && n8 <= high) ans.push_back(n8); n8 += 11111111; }
        
        // 9 digits: start 123456789 (cannot add because next would be 10 digits)
        long long n9 = 123456789; if(n9 >= low && n9 <= high) ans.push_back(n9);

        // Since we checked them by size group, they are already sorted!
        return ans;
    }
};