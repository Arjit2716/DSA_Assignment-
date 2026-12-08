
class Solution {
public:

    string minWindow(string s, string t) {

        vector<int> freq(256, 0);

        for (char c : t) {
            freq[c]++;
        }

        int left = 0;
        int count = t.size();

        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++) {

            // Include current character
            if (freq[s[right]] > 0) {
                count--;
            }

            freq[s[right]]--;

            // Window contains all required characters
            while (count == 0) {

                // Update minimum answer
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // Remove left character
                freq[s[left]]++;

                if (freq[s[left]] > 0) {
                    count++;
                }

                left++;
            }
        }

        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};
