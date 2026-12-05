
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();

        vector<int> freq(26, 0);

        int left = 0;
        int maxi = 0;

        for(int right = 0; right < n; right++) {

            // Add incoming character
            freq[s[right] - 'A']++;

            // Find maximum frequency
            int maxFreq = 0;

            for(int i = 0; i < 26; i++) {
                maxFreq = max(maxFreq, freq[i]);
            }

            // Shrink window if changes exceed k
            while((right - left + 1) - maxFreq > k) {

                freq[s[left] - 'A']--;
                left++;

                // Recalculate maximum frequency
                maxFreq = 0;

                for(int i = 0; i < 26; i++) {
                    maxFreq = max(maxFreq, freq[i]);
                }
            }

            // Update answer
            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};
