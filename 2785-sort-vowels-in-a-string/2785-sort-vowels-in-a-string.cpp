class Solution {
public:
    string sortVowels(string s) {
        vector<int>lower(26, 0);
        vector<int>upper(26, 0);

        for(int i=0; i<s.size(); i++){
            //lower store 
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                lower[s[i] -'a']++;
                s[i] = '#';

            }
        }
            // upper case store 
            for(int i=0; i<s.size(); i++){
     
            if(s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U'){
                upper[s[i] -'A']++;
                s[i] = '#';

                }
          } 

           string vowel ;
           //upper case store first given
              for(int i=0; i<26; i++){
                char c = 'A' + i;
                while(upper[i]) {
                    vowel += c ;
                    upper[i]--;

                }
              }

               for(int i=0; i<26; i++){ 
                 char c = 'a' + i;
                while(lower[i]) {
                    vowel += c ;
                    lower[i]--;

                }
              }

              int first = 0, second = 0; // second point ka store krga and first s ko store 
                 while(second < vowel.size()){
                    if(s[first] == '#'){
                    s[first] = vowel[second];
                    second++;
                 }
                 first++;
               }  
        
          return s;
}     
    
};