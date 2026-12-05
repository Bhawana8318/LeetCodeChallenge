class Solution {
public:
    string longestPrefix(string s) {
        int n = s.size();
      vector<int>lps(n , 0);
      int pre = 0, suf = 1;

      while(suf<s.size())
      {
        if(s[pre] == s[suf]){
        lps[suf] =pre+1;
        suf++;
        pre++;

        }
        else {
            if(pre == 0){
                lps[suf]=0;
                suf++;
            }
            else {
                pre=lps[pre-1];
            }
        }
      }
        return s.substr(0, lps[n - 1]);
    }
};