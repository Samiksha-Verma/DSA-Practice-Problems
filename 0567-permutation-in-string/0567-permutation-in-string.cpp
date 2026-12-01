class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int k = s1.size();
        int n = s2.size();

        if(k > n) return false;

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);

        // Frequency of s1
        for(int i = 0; i < k; i++) {
            freq1[s1[i] - 'a']++;
        }

        // First window
        for(int i = 0; i < k; i++) {
            freq2[s2[i] - 'a']++;
        }

        if(freq1 == freq2) return true;

        // Sliding window
        for(int i = k; i < n; i++) {

            freq2[s2[i-k] - 'a']--;
            freq2[s2[i] - 'a']++;

            if(freq1 == freq2) {
                return true;
            }
        }

        return false;
    }
};