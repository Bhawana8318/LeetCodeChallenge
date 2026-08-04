class Solution {
public:

    string frequencySort(string s) {

        // we are un_map as we need to sort by freq in o(1 )time 
        // Use map when you want ASCII‑sorted keys directly.
        //Use unordered_map when you want fast counting and will sort later by something else (like frequency).

    unordered_map<char, int> freq;
    for (char c : s) {
        freq[c]++;
    }

    vector<pair<char,int>> freqPairs(freq.begin(), freq.end()); // store freq and count 


// here we are using lambda funtion , which says a comes before b means freq sort 
    sort(freqPairs.begin(), freqPairs.end(),
         [](const pair<char,int> &a, const pair<char,int> &b) {
             return a.second > b.second; // sort by frequency descending
         });


//display result 
    string res;
    for (auto &p : freqPairs) {
        res.append(p.second, p.first);
    }

    return res;
}

};