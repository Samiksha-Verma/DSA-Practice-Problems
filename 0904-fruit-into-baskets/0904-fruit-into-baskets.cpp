class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> s;
        int i=0, j=0,maxfruit=0;
        while(j<fruits.size()){
            
            s[fruits[j]]++;
            
            while(s.size() > 2) {
                s[fruits[i]]--;
                if(s[fruits[i]] == 0) {
                    s.erase(fruits[i]);
                }
                i++;
            }

            maxfruit = max(maxfruit, j-i+1); 
          j++;
        }
       return maxfruit;
    }
};