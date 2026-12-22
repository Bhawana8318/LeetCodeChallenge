class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for(char ch : s) {
            freq[ch]++;
        }

        vector<int> counts;

        for(auto it : freq) {
            counts.push_back(it.second);
        }

        sort(counts.begin(), counts.end());

        int removed = 0;
        int distinct = counts.size();

        for(int i = 0; i < distinct - k; i++) {
            removed += counts[i];
        }

        return removed;
    }
};