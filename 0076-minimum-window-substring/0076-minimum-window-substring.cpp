class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
        int n1 = s.size(), minWindow = INT_MAX;
        int required = t.size();
        int i=0,j=0, start = 0;

        if(required >n1) return "";

        for(int i=0; i<required; i++){
          mp[t[i]]++;
        }

        while(j<n1){

          if(mp[s[j]] > 0){ 
            required--;
          }
          mp[s[j]]--;

           while(required == 0){

                if(j-i+1 < minWindow){
                    minWindow = j-i+1;
                    start = i;
                }

                mp[s[i]]++;

                if(mp[s[i]] > 0){
                    required++;
                }

                i++;
            }

          j++;
        }
         if (minWindow == INT_MAX) return "";

        return s.substr(start, minWindow);
        
    }
};