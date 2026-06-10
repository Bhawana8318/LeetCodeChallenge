class Solution {
public:
    char findTheDifference(string s, string t) {
    unordered_map<char,int> freq;
    
    for(char c : s) freq[c]++;
    
    // Subtract counts using t
    for(char c : t) {
        freq[c]--;
        if(freq[c] < 0) return c; // extra char found
    }
    return ' '; // should never reach here
}
};